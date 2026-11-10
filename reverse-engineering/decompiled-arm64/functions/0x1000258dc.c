// rea decompile_all
// name: FUN_1000258dc
// address: 0x1000258dc
// body: available
// range: 0x1000258dc-0x100025c73 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100025b84 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1000258dc(undefined8 param_1,long param_2,undefined8 param_3,long param_4,long param_5,
                  long param_6)

{
  undefined8 uVar1;
  bool bVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  Binding BVar6;
  TargetProtocolConformanceDescriptor *pTVar8;
  Color CVar9;
  Color CVar10;
  undefined *puVar11;
  long lVar12;
  long lVar13;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long lVar14;
  code *pcVar15;
  long lVar16;
  long lVar17;
  long alStack_100 [2];
  long local_f0;
  long local_e8;
  undefined8 local_e0;
  uint local_d4;
  undefined8 local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  TargetProtocolConformanceDescriptor *local_98;
  undefined *local_90;
  long local_88;
  undefined *local_80;
  undefined *local_78;
  long lStack_70;
  undefined **local_68;
  undefined8 uVar7;
  
  lVar14 = *(long *)(param_5 + -8);
  lVar12 = param_5;
  lVar13 = param_6;
  local_f0 = param_2;
  local_e0 = param_1;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  lVar17 = (long)&local_f0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar16 = lVar17 - extraout_x12;
  lVar4 = 0;
  FUN_100025f54(0,lVar12,lVar13);
  local_a8 = *(long *)(lVar4 + -8);
  local_c8 = lVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a8 + 0x40));
  lVar4 = lVar16 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_e8 = lVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar4 = lVar4 - extraout_x12_00;
  local_c0 = lVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar4 = lVar4 - extraout_x12_01;
  local_b8 = lVar16;
  (**(code **)(lVar14 + 0x10))(lVar16,param_3,param_5);
  uVar5 = 0;
  FUN_100023e60(0,param_5,param_6);
  BVar6 = SwiftUI::Binding::typeMetadataAccessor();
  SwiftUI::Binding::get_wrappedValue(BVar6);
  lVar16 = *(long *)(param_6 + 8);
  lVar13 = param_5;
  local_b0 = param_6;
  bVar2 = Swift::Equatable::___infix(lVar17,param_3,param_5,*(undefined8 *)(lVar16 + 8));
  local_d4 = (uint)CONCAT71((int7)((ulong)BVar6.unknown >> 8),bVar2);
  lVar12 = param_5;
  (**(code **)(lVar14 + 8))(lVar17,param_5);
  uVar1 = *(undefined8 *)(param_4 + 8);
  local_d0 = *(undefined8 *)(param_4 + 0x10);
  pcVar15 = *(code **)(param_4 + 0x18);
  local_a0 = lVar4;
  if (pcVar15 == (code *)0x0) {
    _swift_retain();
    uVar3 = 0;
  }
  else {
    _swift_retain();
    uVar7 = param_3;
    (*pcVar15)(param_3);
    uVar3 = (uint)uVar7;
  }
  FUN_100023df8(uVar5);
  uVar7 = uVar5;
  lVar14 = lVar12;
  FUN_10019ca0c(param_3,uVar5,lVar12,lVar13,param_5,lVar16);
  _swift_bridgeObjectRelease(lVar13);
  _swift_release(lVar12);
  _swift_release(uVar5);
  lVar12 = local_b0;
  *(long *)(lVar4 + -0x10) = param_5;
  *(long *)(lVar4 + -8) = lVar12;
  lVar13 = local_c0;
  FUN_100025c74(local_c0,local_b8,local_d4 & 1,uVar1,local_d0,uVar3 & 1,param_3,uVar7,
                (uint)lVar14 & 1);
  lVar12 = local_c8;
  pTVar8 = &TargetProtocolConformanceDescriptor_100612780;
  _swift_getWitnessTable(&TargetProtocolConformanceDescriptor_100612780,local_c8);
  lVar14 = local_a0;
  thunk_FUN_1000b5580(local_a0,lVar13,lVar12,pTVar8);
  lVar4 = local_a8;
  pcVar15 = *(code **)(local_a8 + 8);
  (*pcVar15)(lVar13,lVar12);
  CVar9.unknown = (undefined *)Swift::Array<undefined>::get_count(pTVar8,param_5);
  if (!SBORROW8((long)CVar9.unknown,1)) {
    if (local_f0 < (long)(CVar9.unknown + -1)) {
      CVar10 = SwiftUI::Color::get_primary(CVar9);
      CVar9 = SwiftUI::Color::opacity(0.1,CVar10);
      _swift_release(CVar10.unknown);
    }
    else {
      CVar9.unknown = (undefined *)0x0;
    }
    lVar13 = local_e8;
    (**(code **)(lVar4 + 0x10))(local_e8,lVar14,lVar12);
    lStack_70 = lVar13;
    local_68 = &local_78;
    local_78 = CVar9.unknown;
    _swift_retain(CVar9.unknown);
    local_88 = lVar12;
    puVar11 = &DAT_10075f540;
    FUN_1000025c4();
    local_98 = pTVar8;
    local_80 = puVar11;
    FUN_100026228();
    local_90 = puVar11;
    FUN_1000b5598(local_e0,&lStack_70,2,&local_88,&local_98);
    _swift_release(CVar9.unknown);
    (*pcVar15)(lVar14,lVar12);
    _swift_release(local_78);
    (*pcVar15)(lVar13,lVar12);
    return;
  }
                    /* WARNING: Does not return */
  pcVar15 = (code *)SoftwareBreakpoint(1,0x100025c74);
  (*pcVar15)();
}

