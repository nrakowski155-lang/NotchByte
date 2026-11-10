// rea decompile_all
// name: FUN_100357b88
// address: 0x100357b88
// body: available
// range: 0x100357b88-0x100357c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100357b88(undefined8 param_1)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  long unaff_x21;
  undefined8 uVar3;
  undefined8 *local_38;
  
  puVar2 = (undefined8 *)0x0;
  FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
  local_38 = puVar2;
  FUN_10043af40();
  uVar3 = *puVar2;
  uVar1 = *(undefined1 *)(puVar2 + 1);
  FUN_10026853c(param_1);
  FUN_1003529d4(uVar3,uVar1,1,&local_38,param_1);
  FUN_100268508(param_1);
  puVar2 = local_38;
  if (unaff_x21 != 0) {
    _swift_bridgeObjectRelease(local_38);
  }
  return puVar2;
}

