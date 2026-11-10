// rea decompile_all
// name: FUN_10020ea68
// address: 0x10020ea68
// body: available
// range: 0x10020ea68-0x10020eaf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10020ea68(long param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  lVar2 = *(long *)(*(long *)(param_3 + 0x10) + -8);
  (**(code **)(lVar2 + 0x18))();
  lVar2 = *(long *)(lVar2 + 0x40) + 7;
  puVar3 = (undefined8 *)(lVar2 + param_1 & 0xfffffffffffffff8);
  puVar4 = (undefined8 *)(lVar2 + param_2 & 0xfffffffffffffff8);
  uVar1 = *puVar3;
  *puVar3 = *puVar4;
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar1);
  puVar3[1] = puVar4[1];
  puVar3[2] = puVar4[2];
  *(undefined1 *)(puVar3 + 3) = *(undefined1 *)(puVar4 + 3);
  return param_1;
}

