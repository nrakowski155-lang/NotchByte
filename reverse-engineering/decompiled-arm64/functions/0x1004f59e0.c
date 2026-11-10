// rea decompile_all
// name: FUN_1004f59e0
// address: 0x1004f59e0
// body: available
// range: 0x1004f59e0-0x1004f5b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1004f59e0(undefined8 param_1)

{
  code *pcVar1;
  undefined *puVar2;
  Calendar CVar3;
  Locale LVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar7;
  undefined1 *puVar8;
  long lVar9;
  long lVar10;
  undefined1 auVar11 [16];
  undefined1 auStack_70 [32];
  
  puVar2 = &DAT_10077a8b8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar8 = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  CVar3.unknown = (undefined *)0x0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(CVar3.unknown + -8) + 0x40));
  lVar7 = (long)puVar8 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  LVar4 = Foundation::Locale::typeMetadataAccessor();
  lVar10 = *(long *)(LVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar9 = lVar7 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  FUN_100009074(CVar3.unknown,&DAT_1007844a8);
  _swift_beginAccess();
  FUN_1004ad154(CVar3.unknown,lVar7);
  Foundation::Calendar::_get_locale(CVar3);
  puVar5 = puVar8;
  (**(code **)(lVar10 + 0x30))(puVar8,1,LVar4.unknown);
  if ((int)puVar5 != 1) {
    (**(code **)(lVar10 + 0x20))(lVar9,puVar8,LVar4.unknown);
    FUN_1004c73e0(lVar7);
    uVar6 = 0;
    lVar7 = lVar9;
    FUN_1004f5d98(0,lVar9,param_1);
    (**(code **)(lVar10 + 8))(lVar9,LVar4.unknown);
    auVar11._8_8_ = lVar7;
    auVar11._0_8_ = uVar6;
    return auVar11;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f5b90);
  (*pcVar1)();
}

