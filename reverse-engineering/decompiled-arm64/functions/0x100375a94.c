// rea decompile_all
// name: FUN_100375a94
// address: 0x100375a94
// body: available
// range: 0x100375a94-0x100375b7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100375a94(long param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  FUN_1003cabac();
  _swift_bridgeObjectRelease(param_2);
  uVar1 = param_1 + 0x20;
  FUN_1003cad30(uVar1,0,*(long *)(param_1 + 0x10) << 1 | 1);
  if ((uVar1 & 1) == 0) {
    puVar2 = (undefined8 *)0xd000000000000025;
    FUN_100457d0c(0xd000000000000025,0x80000001005bf1f0,0xd00000000000001b,0x80000001005bf220,0xac);
    puVar3 = puVar2;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,puVar3,0,0);
    *puVar3 = puVar2;
    _swift_willThrow();
    _swift_release(param_1);
  }
  return param_1;
}

