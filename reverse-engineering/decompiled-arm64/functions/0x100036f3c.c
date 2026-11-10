// rea decompile_all
// name: FUN_100036f3c
// address: 0x100036f3c
// body: available
// range: 0x100036f3c-0x100036fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100036f3c(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  URL UVar4;
  
  puVar2 = (undefined1 *)0x0;
  FUN_10014eb74();
  FUN_100037300();
  puVar3 = puVar2;
  FUN_100009074(puVar2,&DAT_10075feb0);
  *puVar3 = 1;
  *(undefined8 *)(puVar3 + 8) = 0x4014000000000000;
  puVar3[0x10] = 0;
  *(undefined8 *)(puVar3 + 0x18) = 0;
  *(undefined8 *)(puVar3 + 0x20) = 0;
  iVar1 = *(int *)(puVar2 + 0x24);
  UVar4 = Foundation::URL::typeMetadataAccessor();
  (**(code **)(*(long *)(UVar4.unknown + -8) + 0x38))(puVar3 + iVar1,1,1,UVar4.unknown);
  *(undefined8 *)(puVar3 + *(int *)(puVar2 + 0x28)) = 0x3ff0000000000000;
  puVar3[*(int *)(puVar2 + 0x2c)] = 0;
  puVar3[*(int *)(puVar2 + 0x30)] = 3;
  return;
}

