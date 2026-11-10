// rea decompile_all
// name: FUN_1000865a4
// address: 0x1000865a4
// body: available
// range: 0x1000865a4-0x1000868af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100086730 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

long FUN_1000865a4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5)

{
  AutoreleaseFrequency AVar1;
  Attributes AVar2;
  Optional OVar3;
  DispatchWorkItemFlags DVar4;
  DispatchQoS DVar5;
  undefined7 extraout_var;
  undefined *puVar6;
  DispatchWorkItemFlags iterations;
  long lVar7;
  OS_dispatch_queue *this;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  DispatchQoS qos;
  long lVar12;
  long *plVar13;
  String label;
  undefined auStack_120 [8];
  undefined8 local_118;
  long local_110;
  long local_108;
  long lStack_100;
  DispatchWorkItemFlags local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  long local_e0;
  undefined *puStack_d8;
  undefined8 local_c0;
  long local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  OS_dispatch_queue *local_98;
  undefined *puStack_90;
  undefined1 auStack_88 [40];
  
  local_118 = param_3;
  local_f0 = param_1;
  uStack_e8 = param_2;
  DVar4 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  local_e0 = *(long *)(DVar4.unknown + -8);
  puStack_d8 = DVar4.unknown;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_e0 + 0x40));
  local_f8.unknown = auStack_120 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  AVar1 = (extension_Dispatch)::__C::OS_dispatch_queue::AutoreleaseFrequency::typeMetadataAccessor()
  ;
  lStack_100 = CONCAT71((int7)((ulong)DVar4.unknown >> 8),AVar1.value);
  local_108 = *(long *)(lStack_100 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_108 + 0x40));
  lVar10 = (long)(auStack_120 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  DVar5 = Dispatch::DispatchQoS::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(DVar5.unknown + -8) + 0x40));
  qos.unknown = (undefined *)(lVar10 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  AVar2 = Attributes::_typeMetadataAccessor();
  extraout_var = (undefined7)((ulong)DVar5.unknown >> 8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(undefined8 *)(*(long *)(CONCAT71(extraout_var,AVar2._attributes) + -8) + 0x40));
  lVar11 = (long)qos.unknown - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  OVar3 = Swift::Optional::typeMetadataAccessor();
  lVar9 = CONCAT71(extraout_var,OVar3.value);
  lVar8 = *(long *)(lVar9 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar12 = lVar11 - extraout_x8_03;
  puVar6 = &DAT_100709660;
  _swift_allocObject(&DAT_100709660,0x18,7);
  local_110 = param_5;
  (**(code **)(*(long *)(param_5 + -8) + 0x38))(lVar12,1,1,param_5);
  iterations.unknown = (undefined *)Swift::Array<undefined>::get_count(puVar6,param_4);
  lVar7 = lVar12;
  FUN_100086ce8(lVar12,iterations.unknown,lVar9);
  (**(code **)(lVar8 + 8))(lVar12,lVar9);
  plVar13 = (long *)(puVar6 + 0x10);
  *plVar13 = lVar7;
  this = (OS_dispatch_queue *)0x0;
  FUN_10001a508();
  DVar5.unknown._0_1_ = Attributes::_get_concurrent((Attributes)(char)this);
  DVar5.unknown._1_7_ = (undefined7)((ulong)this >> 8);
  Dispatch::DispatchQoS::get_unspecified(DVar5);
  (**(code **)(local_108 + 0x68))
            (lVar10,*(undefined4 *)
                     PTR___enum_case_for__extension_in_Dispatch____C_OS_dispatch_queue_AutoreleaseFrequency_inherit__extension_in_Dispatch____C_OS_dispatch_queue_AutoreleaseFrequency_Type___>__extension_in_Dispatch____C_OS_dispatch_queue_AutoreleaseFrequency_100702d50
             ,lStack_100);
  label.bridgeObject = (void *)0xea00000000006575;
  label.str = (char *)0x65757120636e7953;
  local_98 = (extension_Dispatch)::__C::OS_dispatch_queue::___allocating_init
                       (this,label,qos,(Attributes)(char)lVar11,(AutoreleaseFrequency)(__int8)lVar10
                       );
  local_b8 = local_110;
  uStack_b0 = local_118;
  local_a8 = local_f0;
  uStack_a0 = uStack_e8;
  local_c0 = param_4;
  puStack_90 = puVar6;
  (extension_Dispatch)::__C::OS_dispatch_queue::_concurrentPerform((__int64)iterations.unknown);
  DVar4.unknown = local_f8.unknown;
  Dispatch::DispatchWorkItemFlags::get_barrier(iterations);
  (extension_Dispatch)::__C::OS_dispatch_queue::_sync(DVar4);
  (**(code **)(local_e0 + 8))(DVar4.unknown,puStack_d8);
  _swift_beginAccess(plVar13,auStack_88,0,0);
  lVar9 = *plVar13;
  lVar7 = lVar9;
  _swift_bridgeObjectRetain(lVar9);
  Swift::__arrayForceCast();
  _swift_release(puVar6);
  _swift_bridgeObjectRelease(lVar9);
  return lVar7;
}

