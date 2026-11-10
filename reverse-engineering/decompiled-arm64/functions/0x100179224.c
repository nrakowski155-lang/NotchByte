// rea decompile_all
// name: FUN_100179224
// address: 0x100179224
// body: available
// range: 0x100179224-0x100179483 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_100179224(undefined8 param_1,undefined8 param_2,long param_3)

{
  AutoreleaseFrequency AVar1;
  Attributes AVar2;
  undefined7 extraout_var;
  DispatchQoS DVar3;
  undefined7 extraout_var_00;
  undefined *puVar4;
  undefined8 uVar5;
  OS_dispatch_queue *this;
  undefined7 extraout_var_01;
  char extraout_w8;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  undefined8 uVar6;
  DispatchWorkItemFlags flags;
  long lVar7;
  DispatchWorkItemFlags iterations;
  long lVar8;
  undefined8 *puVar9;
  DispatchQoS qos;
  String label;
  undefined1 auStack_f0 [8];
  long local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  long local_d0;
  undefined *puStack_c8;
  long local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  OS_dispatch_queue *pOStack_98;
  undefined *local_90;
  undefined1 auStack_80 [32];
  
  local_e0 = param_1;
  uStack_d8 = param_2;
  puStack_c8 = (undefined *)Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  local_d0 = *(long *)(puStack_c8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d0 + 0x40));
  flags.unknown = auStack_f0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  AVar1 = (extension_Dispatch)::__C::OS_dispatch_queue::AutoreleaseFrequency::typeMetadataAccessor()
  ;
  local_e8 = CONCAT71(extraout_var,AVar1.value);
  lVar7 = *(long *)(local_e8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  lVar8 = (long)flags.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  DVar3 = Dispatch::DispatchQoS::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(DVar3.unknown + -8) + 0x40));
  qos.unknown = (undefined *)(lVar8 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  AVar2 = Attributes::_typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(undefined8 *)(*(long *)(CONCAT71(extraout_var_00,AVar2._attributes) + -8) + 0x40));
  puVar4 = &DAT_100714ca0;
  _swift_allocObject(&DAT_100714ca0,0x18,7);
  iterations.unknown = *(undefined **)(param_3 + 0x10);
  uVar5 = 0;
  FUN_100178cac(0,iterations.unknown);
  puVar9 = (undefined8 *)(puVar4 + 0x10);
  *puVar9 = uVar5;
  this = (OS_dispatch_queue *)0x0;
  FUN_10001a508();
  DVar3.unknown._0_1_ = Attributes::_get_concurrent((Attributes)(char)this);
  DVar3.unknown._1_7_ = extraout_var_01;
  Dispatch::DispatchQoS::get_unspecified(DVar3);
  (**(code **)(lVar7 + 0x68))
            (lVar8,*(undefined4 *)
                    PTR___enum_case_for__extension_in_Dispatch____C_OS_dispatch_queue_AutoreleaseFrequency_inherit__extension_in_Dispatch____C_OS_dispatch_queue_AutoreleaseFrequency_Type___>__extension_in_Dispatch____C_OS_dispatch_queue_AutoreleaseFrequency_100702d50
             ,local_e8);
  label.bridgeObject = (void *)0xea00000000006575;
  label.str = (char *)0x65757120636e7953;
  pOStack_98 = (extension_Dispatch)::__C::OS_dispatch_queue::___allocating_init
                         (this,label,qos,
                          (Attributes)((char)qos.unknown - (extraout_w8 + 0xfU & 0xf0)),
                          (AutoreleaseFrequency)(__int8)lVar8);
  uStack_a8 = local_e0;
  local_a0 = uStack_d8;
  local_b0 = param_3;
  local_90 = puVar4;
  (extension_Dispatch)::__C::OS_dispatch_queue::_concurrentPerform((__int64)iterations.unknown);
  Dispatch::DispatchWorkItemFlags::get_barrier(iterations);
  (extension_Dispatch)::__C::OS_dispatch_queue::_sync(flags);
  (**(code **)(local_d0 + 8))(flags.unknown,puStack_c8);
  _swift_beginAccess(puVar9,auStack_80,0,0);
  uVar6 = *puVar9;
  uVar5 = uVar6;
  _swift_bridgeObjectRetain(uVar6);
  FUN_10017978c();
  _swift_release(puVar4);
  _swift_bridgeObjectRelease(uVar6);
  return uVar5;
}

