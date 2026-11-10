// rea decompile_all
// name: FUN_1004813d8
// address: 0x1004813d8
// body: available
// range: 0x1004813d8-0x1004814bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004813d8(String *param_1,undefined8 param_2)

{
  undefined *puVar1;
  UUID UVar2;
  UUID UVar3;
  long extraout_x8;
  undefined1 *puVar4;
  long lVar5;
  String SVar6;
  
  puVar1 = &DAT_100777ca8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  puVar4 = &stack0xffffffffffffffc0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_10023643c(param_2,puVar4,&DAT_100777ca8);
  UVar2 = Foundation::UUID::typeMetadataAccessor();
  lVar5 = *(long *)(UVar2.unknown + -8);
  UVar3.unknown = puVar4;
  (**(code **)(lVar5 + 0x30))(puVar4,1,UVar2.unknown);
  if ((int)UVar3.unknown == 1) {
    FUN_10024dacc(puVar4,&DAT_100777ca8);
    SVar6 = (String)ZEXT816(0);
  }
  else {
    SVar6 = Foundation::UUID::get_uuidString(UVar3);
    (**(code **)(lVar5 + 8))(puVar4,UVar2.unknown);
  }
  *param_1 = SVar6;
  return;
}

