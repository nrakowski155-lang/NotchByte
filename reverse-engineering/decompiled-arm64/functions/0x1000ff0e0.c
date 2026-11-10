// rea decompile_all
// name: FUN_1000ff0e0
// address: 0x1000ff0e0
// body: available
// range: 0x1000ff0e0-0x1000ff4b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000ff0e0(undefined8 *param_1,ulong *param_2,undefined8 *param_3)

{
  ulong uVar1;
  _StringGuts _Var2;
  undefined *puVar3;
  _StringGuts _Var4;
  bool bVar5;
  DispatchQoS DVar6;
  DispatchTime DVar7;
  undefined7 extraout_var;
  Animation AVar8;
  OS_dispatch_queue *pOVar9;
  undefined *puVar10;
  void *aBlock;
  DispatchQoS DVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  long lVar14;
  DispatchWorkItemFlags flags;
  DispatchQoS qos;
  DispatchTime deadline;
  long lVar15;
  DispatchTime DVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 auStack_d0 [2];
  code *local_c0;
  undefined *local_b8;
  long local_b0;
  undefined *local_a8;
  undefined8 *local_a0;
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  code *local_78;
  undefined *local_70;
  
  local_a0 = param_3;
  local_a8 = (undefined *)Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  local_b0 = *(long *)(local_a8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b0 + 0x40));
  flags.unknown = (undefined *)((long)&local_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  DVar6 = Dispatch::DispatchQoS::typeMetadataAccessor();
  lVar15 = *(long *)(DVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  qos.unknown = flags.unknown + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  DVar7 = Dispatch::DispatchTime::typeMetadataAccessor();
  lVar14 = *(long *)(DVar7.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  DVar16.unknown = qos.unknown + -(extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  deadline.unknown = DVar16.unknown + -extraout_x12;
  puVar10 = (undefined *)*param_2;
  puVar3 = (undefined *)param_2[1];
  uVar1 = (ulong)puVar10 & 0xffffffffffff;
  if (((ulong)puVar3 & 0x2000000000000000) != 0) {
    uVar1 = (ulong)puVar3 >> 0x38 & 0xf;
  }
  if (uVar1 != 0) {
    _Var2.unknown = (undefined *)*param_1;
    _Var4.unknown = (undefined *)param_1[1];
    if (((_Var2.unknown != puVar10) || (_Var4.unknown != puVar3)) &&
       (bVar5 = Swift::_stringCompareWithSmolCheck
                          (_Var2,_Var4,(_StringComparisonResult)(__int8)puVar10), !bVar5)) {
      uVar1 = (ulong)_Var2.unknown & 0xffffffffffff;
      if (((ulong)_Var4.unknown & 0x2000000000000000) != 0) {
        uVar1 = (ulong)_Var4.unknown >> 0x38 & 0xf;
      }
      if ((uVar1 != 0) &&
         ((_Var2.unknown != (undefined *)0x206e776f6e6b6e55 ||
          (_Var4.unknown != (undefined *)0xed00006d75626c41)))) {
        AVar8.unknown._0_1_ =
             Swift::_stringCompareWithSmolCheck(_Var2,_Var4,(_StringComparisonResult)0x55);
        AVar8.unknown._1_7_ = extraout_var;
        if (!AVar8.unknown._0_1_) {
          AVar8 = SwiftUI::Animation::spring(0.6,0.8,0.0,AVar8);
          local_b8 = deadline.unknown;
          (*(code *)PTR____chkstk_darwin_1006fe2d8)();
          *(undefined8 **)(deadline.unknown + -0x10) = local_a0;
          SwiftUI::_withAnimation();
          _swift_release(AVar8.unknown);
          pOVar9 = (OS_dispatch_queue *)0x0;
          FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
          local_b8 = (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar9);
          Dispatch::DispatchTime::now((DispatchTime)local_b8);
          Dispatch::__infix(DVar16,0.1);
          local_c0 = *(code **)(lVar14 + 8);
          (*local_c0)(DVar16.unknown,DVar7.unknown);
          puVar10 = &DAT_10070ee30;
          _swift_allocObject(&DAT_10070ee30,0x50,7);
          puVar12 = local_a0;
          uVar17 = *local_a0;
          uVar19 = local_a0[3];
          uVar18 = local_a0[2];
          *(undefined8 *)(puVar10 + 0x18) = local_a0[1];
          *(undefined8 *)(puVar10 + 0x10) = uVar17;
          *(undefined8 *)(puVar10 + 0x28) = uVar19;
          *(undefined8 *)(puVar10 + 0x20) = uVar18;
          uVar17 = local_a0[4];
          uVar19 = local_a0[7];
          uVar18 = local_a0[6];
          *(undefined8 *)(puVar10 + 0x38) = local_a0[5];
          *(undefined8 *)(puVar10 + 0x30) = uVar17;
          *(undefined8 *)(puVar10 + 0x48) = uVar19;
          *(undefined8 *)(puVar10 + 0x40) = uVar18;
          local_78 = FUN_1000ffc7c;
          local_98 = PTR___NSConcreteStackBlock_1006fe2c8;
          local_90 = 0x42000000;
          local_88 = thunk_FUN_1001ac5c0;
          puStack_80 = &DAT_10070ee48;
          local_70 = puVar10;
          aBlock = __Block_copy(&local_98);
          DVar11.unknown = local_70;
          FUN_10007911c(puVar12);
          _swift_release();
          Dispatch::DispatchQoS::get_unspecified(DVar11);
          local_98 = PTR___swiftEmptyArrayStorage_1007028e8;
          puVar12 = &DAT_10075eec8;
          FUN_100002a04(&DAT_10075eec8,PTR_typeMetadataAccessor_100702c88,
                        PTR_Dispatch__Dispatch__DispatchWorkItemFlags_>Swift__SetAlgebra_100702c98);
          puVar10 = &DAT_1007636f0;
          FUN_1000025c4(&DAT_1007636f0);
          puVar13 = &DAT_10075eed0;
          FUN_100009b40(&DAT_10075eed0,&DAT_1007636f0,
                        PTR_Swift__Swift__Array<undefined>_>Swift__Sequence_100701718);
          puVar3 = local_a8;
          Swift::SetAlgebra::_init(flags.unknown,&local_98,puVar10,puVar13,local_a8,puVar12);
          (extension_Dispatch)::__C::OS_dispatch_queue::_asyncAfter(deadline,qos,flags);
          __Block_release(aBlock);
          (**(code **)(local_b0 + 8))(flags.unknown,puVar3);
          (**(code **)(lVar15 + 8))(qos.unknown,DVar6.unknown);
          (*local_c0)(deadline.unknown,DVar7.unknown);
        }
      }
    }
  }
  return;
}

