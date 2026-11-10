// rea decompile_all
// name: FUN_1004c2690
// address: 0x1004c2690
// body: available
// range: 0x1004c2690-0x1004c29db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004c2690(undefined8 param_1,undefined8 param_2,ulong param_3)

{
  undefined *puVar1;
  int iVar2;
  Component CVar3;
  long lVar4;
  undefined7 extraout_var;
  long lVar5;
  Set<Component> SVar6;
  Calendar CVar7;
  DateComponents DVar8;
  DateComponents DVar9;
  Calendar CVar10;
  code *pcVar11;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar12;
  long lVar13;
  long extraout_x12;
  long extraout_x12_00;
  long lVar14;
  code *pcVar15;
  Date from;
  code *pcVar16;
  long lVar17;
  code *local_b0;
  undefined4 local_a4;
  code *local_a0;
  long local_98;
  long local_90;
  long local_88;
  undefined8 local_80;
  long local_78;
  ulong local_70;
  undefined *local_68;
  
  lVar4 = 0;
  local_80 = param_1;
  local_70 = param_3;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar4 + -8) + 0x40));
  DVar9.unknown = (undefined *)((long)&local_b0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  local_68 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  local_78 = *(long *)(local_68 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_78 + 0x40));
  lVar12 = (long)DVar9.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_88 = lVar12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = lVar12 - extraout_x12;
  CVar3 = Foundation::Calendar::Component::typeMetadataAccessor();
  lVar4 = CONCAT71(extraout_var,CVar3.value);
  lVar14 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  lVar17 = lVar12 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  lVar5 = 0;
  FUN_1004c74cc();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar5 + -8) + 0x40));
  lVar13 = lVar17 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_98 = lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  from.unknown = (undefined *)(lVar13 - extraout_x12_00);
  local_a4 = *(undefined4 *)
              PTR___enum_case_for_Foundation_Calendar_Component_weekOfMonth_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb58
  ;
  local_a0 = *(code **)(lVar14 + 0x68);
  (*local_a0)(lVar17,local_a4,lVar4);
  FUN_1004bcfe0(from.unknown,param_2,lVar17);
  local_b0 = *(code **)(lVar14 + 8);
  local_90 = lVar4;
  (*local_b0)(lVar17,lVar4);
  iVar2 = *(int *)(lVar5 + 0x14);
  SVar6.unknown = from.unknown + iVar2;
  pcVar15 = FUN_1004cc158;
  FUN_100009368(SVar6.unknown,DVar9.unknown);
  FUN_1004e83d0();
  Foundation::Calendar::dateComponents(SVar6,from,(Calendar)pcVar15);
  _swift_bridgeObjectRelease(SVar6.unknown);
  CVar7 = Foundation::Calendar::typeMetadataAccessor();
  pcVar16 = *(code **)(*(long *)(CVar7.unknown + -8) + 8);
  DVar8.unknown = DVar9.unknown;
  CVar10 = CVar7;
  (*pcVar16)();
  Foundation::DateComponents::_get_weekday(DVar8);
  pcVar15 = *(code **)(local_78 + 8);
  (*pcVar15)(lVar12,local_68);
  if (((ulong)CVar10.unknown & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x1004c29d8);
    (*pcVar15)();
  }
  puVar1 = (undefined *)((local_70 & 0xff) + 1);
  if (DVar8.unknown == puVar1) {
    FUN_1004b3e30(from.unknown,local_80);
  }
  else {
    pcVar11 = FUN_1004cc158;
    SVar6.unknown = from.unknown + iVar2;
    FUN_100009368(SVar6.unknown,DVar9.unknown);
    FUN_1004e83d0();
    lVar4 = local_88;
    Foundation::Calendar::dateComponents(SVar6,from,(Calendar)pcVar11);
    _swift_bridgeObjectRelease(SVar6.unknown);
    (*pcVar16)();
    Foundation::DateComponents::_get_weekday(DVar9);
    (*pcVar15)(lVar4,local_68);
    lVar4 = local_90;
    if (((ulong)CVar7.unknown & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar15 = (code *)SoftwareBreakpoint(1,0x1004c29dc);
      (*pcVar15)();
    }
    if ((long)puVar1 < (long)DVar9.unknown) {
      (*local_a0)(lVar17,local_a4,local_90);
      lVar5 = local_98;
      FUN_1004bcfe0(local_98,0xffffffffffffffff,lVar17);
      (*local_b0)(lVar17,lVar4);
      FUN_100014e90(from.unknown,FUN_1004c74cc);
      FUN_1004b3e30(lVar5,from.unknown);
    }
    FUN_1004bfbb8(local_80,local_70);
    FUN_100014e90(from.unknown,FUN_1004c74cc);
  }
  return;
}

