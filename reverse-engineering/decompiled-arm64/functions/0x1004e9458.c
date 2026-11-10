// rea decompile_all
// name: FUN_1004e9458
// address: 0x1004e9458
// body: available
// range: 0x1004e9458-0x1004e953f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004e9458(undefined8 *param_1)

{
  undefined *puVar1;
  Calendar CVar2;
  Locale LVar3;
  undefined1 *puVar4;
  long extraout_x8;
  undefined1 *puVar5;
  long lVar6;
  
  puVar1 = &DAT_10077a8b8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  puVar5 = &stack0xffffffffffffffd0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  CVar2.unknown = (undefined *)0x0;
  FUN_1004e9420();
  Foundation::Calendar::_get_locale(CVar2);
  LVar3 = Foundation::Locale::typeMetadataAccessor();
  lVar6 = *(long *)(LVar3.unknown + -8);
  puVar4 = puVar5;
  (**(code **)(lVar6 + 0x30))(puVar5,1,LVar3.unknown);
  if ((int)puVar4 == 1) {
    FUN_10024dacc(puVar5,&DAT_10077a8b8);
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[4] = 0;
  }
  else {
    param_1[3] = LVar3.unknown;
    param_1[4] = &PTR_PTR_10073fa38;
    FUN_10003c408(param_1);
    (**(code **)(lVar6 + 0x20))();
  }
  return;
}

