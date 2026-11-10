// rea decompile_all
// name: FUN_1004c61ac
// address: 0x1004c61ac
// body: available
// range: 0x1004c61ac-0x1004c6393 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004c61ac(long param_1,Date param_2,DateComponents param_3,undefined8 param_4,
                  Calendar param_5)

{
  int iVar1;
  code *pcVar2;
  long lVar3;
  Calendar CVar4;
  undefined *puVar5;
  long lVar6;
  Date DVar7;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  long lVar8;
  undefined1 *puVar9;
  long lVar10;
  undefined1 auStack_70 [8];
  long local_68;
  
  lVar3 = 0;
  local_68 = param_1;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  puVar9 = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  CVar4 = Foundation::Calendar::typeMetadataAccessor();
  lVar3 = *(long *)(CVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar3 + 0x40));
  lVar10 = (long)puVar9 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_10077a7f8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar8 = lVar10 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = 0;
  FUN_1004c74cc();
  iVar1 = *(int *)(lVar6 + 0x14);
  FUN_1004ad154(param_2.unknown + iVar1,puVar9);
  (**(code **)(lVar3 + 0x20))(lVar10,puVar9,CVar4.unknown);
  Foundation::Calendar::_date(param_3,param_2,false,param_5);
  (**(code **)(lVar3 + 8))(lVar10,CVar4.unknown);
  FUN_10023643c(lVar8 - extraout_x12,lVar8,&DAT_10077a7f8);
  DVar7 = Foundation::Date::typeMetadataAccessor();
  lVar10 = *(long *)(DVar7.unknown + -8);
  lVar3 = lVar8;
  (**(code **)(lVar10 + 0x30))(lVar8,1,DVar7.unknown);
  if ((int)lVar3 != 1) {
    FUN_10024dacc(lVar8 - extraout_x12,&DAT_10077a7f8);
    lVar3 = local_68;
    FUN_1004ad154(param_2.unknown + iVar1,local_68 + *(int *)(lVar6 + 0x14));
    *(undefined8 *)(lVar3 + *(int *)(lVar6 + 0x18)) = 0;
    (**(code **)(lVar10 + 0x20))(lVar3,lVar8,DVar7.unknown);
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x1004c6394);
  (*pcVar2)();
}

