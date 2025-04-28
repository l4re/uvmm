/*
 * Copyright (C) 2025 Kernkonzept GmbH.
 * Author(s): Christian Pötzsch <christian.poetzsch@kernkonzept.com>
 *
 * License: see LICENSE.spdx (in this directory or the directories above)
 */

#pragma once

#include <l4/sys/capability>
#include <l4/sys/cxx/ipc_iface>

namespace Vmm {

class Virtio_proxy_control : public L4::Kobject_t<Virtio_proxy_control, L4::Kobject, 1>
{
public:
  L4_INLINE_RPC(long, get_cap, (l4_uint32_t dev_id, L4::Ipc::Out<L4::Cap<void> > cap));

  typedef L4::Typeid::Rpcs<get_cap_t> Rpcs;
};

}
