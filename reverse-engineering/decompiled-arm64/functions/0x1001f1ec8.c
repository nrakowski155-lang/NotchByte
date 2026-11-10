// rea decompile_all
// name: FUN_1001f1ec8
// address: 0x1001f1ec8
// body: available
// range: 0x1001f1ec8-0x1001f1f5b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1001f1ec8(long param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  lVar3 = *(long *)(*(long *)(param_3 + 0x10) + -8);
  (**(code **)(lVar3 + 0x18))();
  lVar3 = *(long *)(lVar3 + 0x40) + 7;
  puVar4 = (undefined8 *)(lVar3 + param_1 & 0xfffffffffffffff8);
  puVar5 = (undefined8 *)(lVar3 + param_2 & 0xfffffffffffffff8);
  uVar1 = puVar5[1];
  uVar2 = puVar4[1];
  *puVar4 = *puVar5;
  puVar4[1] = uVar1;
  _swift_retain();
  _swift_release(uVar2);
  uVar1 = puVar5[3];
  uVar2 = puVar4[3];
  puVar4[2] = puVar5[2];
  puVar4[3] = uVar1;
  _swift_retain();
  _swift_release(uVar2);
  return param_1;
}

