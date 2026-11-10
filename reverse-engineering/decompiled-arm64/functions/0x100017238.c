// rea decompile_all
// name: FUN_100017238
// address: 0x100017238
// body: available
// range: 0x100017238-0x100017513 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100017508) */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100017474 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100017238(undefined8 param_1,undefined8 param_2)

{
  _CocoaArrayWrapper _Var1;
  code *pcVar2;
  long lVar3;
  Query QVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  code **ppcVar13;
  code *pcVar14;
  code *pcVar15;
  code *pcVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  undefined8 auStack_c0 [2];
  undefined1 auStack_b0 [16];
  undefined8 local_a0;
  code *local_90;
  undefined *puStack_88;
  undefined *local_80;
  undefined *puStack_78;
  code *local_70;
  
  lVar3 = 0;
  FUN_100015bbc();
  lVar20 = *(long *)(lVar3 + -8);
  lVar19 = *(long *)(lVar20 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar3 = -(lVar19 + 0xfU & 0xfffffffffffffff0);
  QVar4.unknown = &DAT_10075ecd0;
  FUN_1000025c4();
  _SwiftData_SwiftUI::Query::get_wrappedValue(QVar4);
  pcVar2 = FUN_10001a160;
  local_a0 = param_2;
  FUN_1001ab928(FUN_10001a160,auStack_b0,local_90);
  if ((ulong)pcVar2 >> 0x3e == 0) {
    _swift_bridgeObjectRetain(pcVar2);
    local_90 = (code *)((ulong)pcVar2 & 0xffffffffffffff8);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)pcVar2 & 0xffffffffffffff8);
    if ((long)pcVar2 < 0) {
      _Var1.unknown = pcVar2;
    }
    pcVar14 = (code *)Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
    local_90 = (code *)PTR___swiftEmptyArrayStorage_1007028e8;
    if (pcVar14 != (code *)0x0) {
      pcVar15 = pcVar14;
      thunk_FUN_10016dc80(pcVar14,0);
      _swift_bridgeObjectRetain_n(pcVar2,2);
      pcVar16 = pcVar2;
      FUN_100174204(pcVar15 + 0x20,pcVar14);
      _swift_bridgeObjectRelease();
      if (pcVar16 != pcVar14) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100017508);
        (*pcVar2)();
      }
      _swift_bridgeObjectRelease(pcVar2);
      local_90 = pcVar15;
    }
  }
  FUN_1000185a4(&local_90);
  _swift_bridgeObjectRelease(pcVar2);
  pcVar2 = local_90;
  pcVar14 = local_90;
  FUN_10008a8c0();
  _swift_release(pcVar2);
  puVar5 = &DAT_100611e78;
  local_70 = pcVar14;
  _swift_getKeyPath(&DAT_100611e78);
  FUN_100018344(param_2,auStack_b0 + lVar3);
  uVar17 = (ulong)*(byte *)(lVar20 + 0x50);
  uVar18 = uVar17 + 0x10 & (uVar17 ^ 0xffffffffffffffff);
  puVar6 = &DAT_100704878;
  _swift_allocObject(&DAT_100704878,uVar18 + lVar19,uVar17 | 7);
  FUN_100014e4c(auStack_b0 + lVar3,puVar6 + uVar18,FUN_100015bbc);
  puVar7 = &DAT_1007048a0;
  _swift_allocObject(&DAT_1007048a0,0x20,7);
  *(code **)(puVar7 + 0x10) = FUN_100019eec;
  *(undefined **)(puVar7 + 0x18) = puVar6;
  puVar6 = &DAT_10075ee80;
  FUN_1000025c4(&DAT_10075ee80);
  puVar8 = &DAT_10075ee88;
  FUN_1000025c4(&DAT_10075ee88);
  puVar9 = &DAT_10075ee90;
  FUN_100009b40(&DAT_10075ee90,&DAT_10075ee80,
                PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728);
  puVar10 = &DAT_10075ee98;
  FUN_100002a04(&DAT_10075ee98,PTR_typeMetadataAccessor_1006ff318,
                PTR_SwiftData__SwiftData__PersistentIdentifier_>Swift__Hashable_1006ff328);
  pcVar2 = (code *)&DAT_10075eea0;
  FUN_100003dcc();
  puVar11 = &DAT_10075eea8;
  FUN_100009b40(&DAT_10075eea8,&DAT_10075eea0,
                PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
  puVar12 = puVar11;
  FUN_1000096e8();
  puStack_88 = &DAT_100716658;
  ppcVar13 = &local_90;
  local_90 = pcVar2;
  local_80 = puVar11;
  puStack_78 = puVar12;
  _swift_getOpaqueTypeConformance2
            (ppcVar13,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_buttonStyle<A_where_A1:_SwiftUI_ButtonStyle>(A1)__>_some>>_1007005d8
             ,1);
  *(code ***)((long)auStack_c0 + lVar3) = ppcVar13;
  (extension_SwiftUI)::SwiftUI::ForEach::_init
            (param_1,ppcVar13,puVar5,FUN_100019f64,puVar7,puVar6,puVar8,puVar9,puVar10);
  return;
}

