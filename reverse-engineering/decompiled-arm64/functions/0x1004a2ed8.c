// rea decompile_all
// name: FUN_1004a2ed8
// address: 0x1004a2ed8
// body: available
// range: 0x1004a2ed8-0x1004a2f5f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004a2ed8(undefined8 param_1,long param_2)

{
  long unaff_x20;
  long lVar1;
  undefined1 *puVar2;
  long lVar3;
  code *pcVar4;
  
  lVar1 = *(long *)(param_2 + 0x10);
  lVar3 = *(long *)(lVar1 + -8);
  puVar2 = &stack0xffffffffffffffc0 + -(*(long *)(lVar3 + 0x40) + 0xfU & 0xfffffffffffffff0);
  pcVar4 = *(code **)(lVar3 + 0x10);
  (*pcVar4)(puVar2,unaff_x20 + *(int *)(param_2 + 0x2c),lVar1);
  (*pcVar4)(param_1,puVar2,lVar1);
  (**(code **)(lVar3 + 8))(puVar2,lVar1);
  return;
}

