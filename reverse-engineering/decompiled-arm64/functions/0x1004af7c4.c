// rea decompile_all
// name: FUN_1004af7c4
// address: 0x1004af7c4
// body: available
// range: 0x1004af7c4-0x1004af92f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004af7c4(undefined8 param_1,undefined8 param_2,code *param_3)

{
  long lVar1;
  Date DVar2;
  undefined8 uVar3;
  long extraout_x8;
  long extraout_x12;
  long lVar4;
  long lVar5;
  code *pcVar6;
  undefined8 auStack_80 [4];
  
  lVar1 = 0;
  FUN_1004c74cc();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar1 + -8) + 0x40));
  lVar5 = (long)auStack_80 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar4 = lVar5 - extraout_x12;
  DVar2 = Foundation::Date::typeMetadataAccessor();
  pcVar6 = *(code **)(*(long *)(DVar2.unknown + -8) + 0x10);
  (*pcVar6)(lVar5);
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  uVar3 = 0;
  FUN_1004cc158(0);
  FUN_100009074();
  _swift_beginAccess();
  FUN_100009368(uVar3,lVar5 + *(int *)(lVar1 + 0x14),FUN_1004cc158);
  *(undefined8 *)(lVar5 + *(int *)(lVar1 + 0x18)) = 0;
  (*param_3)(lVar4,param_2);
  FUN_1004ad198(lVar5);
  (*pcVar6)(param_1,lVar4,DVar2.unknown);
  FUN_1004ad198(lVar4);
  return;
}

