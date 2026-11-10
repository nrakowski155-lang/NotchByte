// rea decompile_all
// name: FUN_10009eb6c
// address: 0x10009eb6c
// body: available
// range: 0x10009eb6c-0x10009ee2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10009eb6c(undefined8 param_1,long param_2,Date param_3,undefined8 param_4,
                  undefined8 *param_5)

{
  _CocoaArrayWrapper _Var1;
  bool bVar2;
  long lVar3;
  Date DVar4;
  ulong uVar5;
  Binding BVar6;
  Date DVar7;
  ulong uVar8;
  long extraout_x8;
  long extraout_x8_00;
  long lVar9;
  long extraout_x8_01;
  long extraout_x12;
  long lVar10;
  undefined *puVar11;
  __int64 _Var12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  __int64 _Stack_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  undefined *puStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long local_70;
  long local_68;
  
  lVar3 = 0;
  DVar7.unknown = param_3.unknown;
  local_b0 = param_2;
  local_98 = param_1;
  FUN_1001089dc();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar13 = (long)&_Stack_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar11 = &DAT_1007634c0;
  FUN_1000025c4();
  local_a8 = *(long *)(puVar11 + -8);
  puStack_a0 = puVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a8 + 0x40));
  lVar9 = lVar13 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_b8 = lVar9;
  DVar4 = Foundation::Date::typeMetadataAccessor();
  lVar14 = *(long *)(DVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  lVar9 = lVar9 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  uVar15 = lVar9 - extraout_x12;
  Foundation::Calendar::startOfDay(param_3,(Calendar)DVar7.unknown);
  uVar8 = uVar15;
  (**(code **)(lVar14 + 0x10))(lVar9,uVar15,DVar4.unknown);
  lVar10 = param_5[7];
  local_68 = lVar10;
  if (*(long *)(lVar10 + 0x10) != 0) {
    _swift_bridgeObjectRetain(lVar10);
    uVar5 = uVar15;
    FUN_10000e7f4();
    if ((uVar8 & 1) != 0) {
      puVar11 = *(undefined **)(*(long *)(lVar10 + 0x38) + uVar5 * 8);
      _swift_bridgeObjectRetain(puVar11);
      FUN_10006a864(&local_68);
      if ((ulong)puVar11 >> 0x3e == 0) {
        _Var12 = *(__int64 *)(((ulong)puVar11 & 0xffffffffffffff8) + 0x10);
      }
      else {
        _Var1.unknown = (undefined *)((ulong)puVar11 & 0xffffffffffffff8);
        if ((long)puVar11 < 0) {
          _Var1.unknown = puVar11;
        }
        _Var12 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
      }
      _swift_bridgeObjectRelease(puVar11);
      goto LAB_10009ecf0;
    }
    FUN_10006a864(&local_68);
  }
  _Var12 = 0;
LAB_10009ecf0:
  uStack_88 = param_5[2];
  local_90 = param_5[1];
  local_80 = param_5[3];
  BVar6.unknown = &DAT_1007633d0;
  FUN_1000025c4();
  SwiftUI::Binding::get_wrappedValue(BVar6);
  lVar10 = local_b0;
  bVar2 = local_70 == local_b0;
  (**(code **)(lVar14 + 0x20))(lVar13,lVar9,DVar4.unknown);
  *(__int64 *)(lVar13 + *(int *)(lVar3 + 0x14)) = _Var12;
  *(bool *)(lVar13 + *(int *)(lVar3 + 0x18)) = bVar2;
  puVar11 = &DAT_10070a9b8;
  _swift_allocObject(&DAT_10070a9b8,0x58,7);
  uVar16 = *param_5;
  uVar18 = param_5[3];
  uVar17 = param_5[2];
  *(undefined8 *)(puVar11 + 0x18) = param_5[1];
  *(undefined8 *)(puVar11 + 0x10) = uVar16;
  *(undefined8 *)(puVar11 + 0x28) = uVar18;
  *(undefined8 *)(puVar11 + 0x20) = uVar17;
  uVar16 = param_5[4];
  uVar18 = param_5[7];
  uVar17 = param_5[6];
  *(undefined8 *)(puVar11 + 0x38) = param_5[5];
  *(undefined8 *)(puVar11 + 0x30) = uVar16;
  *(undefined8 *)(puVar11 + 0x48) = uVar18;
  *(undefined8 *)(puVar11 + 0x40) = uVar17;
  *(long *)(puVar11 + 0x50) = lVar10;
  FUN_10009f2dc(param_5);
  FUN_100002a04(&DAT_1007634b0,FUN_1001089dc,&TargetProtocolConformanceDescriptor_10061d5e8);
  lVar3 = local_b8;
  (extension_SwiftUI)::SwiftUI::View::_onTapGesture(1);
  _swift_release(puVar11);
  FUN_10009fa18(lVar13);
  (**(code **)(lVar14 + 8))(uVar15,DVar4.unknown);
  (**(code **)(local_a8 + 0x20))(local_98,lVar3,puStack_a0);
  return;
}

