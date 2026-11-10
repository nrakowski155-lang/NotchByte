// rea decompile_all
// name: FUN_10013fc68
// address: 0x10013fc68
// body: available
// range: 0x10013fc68-0x10013fd6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10013fc68(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  long extraout_x8;
  long lVar2;
  undefined8 local_70;
  undefined8 uStack_68;
  
  puVar1 = &DAT_100768f98;
  FUN_1000025c4();
  lVar2 = *(long *)(puVar1 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar2 + 0x40));
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  FUN_100140114();
  Swift::Encoder::_container();
  local_70 = param_2;
  uStack_68 = param_3;
  FUN_100036640();
  Swift::KeyedEncodingContainer::_encode(&local_70);
  (**(code **)(lVar2 + 8))((long)&local_70 - (extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar1);
  return;
}

