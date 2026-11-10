// rea decompile_all
// name: FUN_1004435d8
// address: 0x1004435d8
// body: available
// range: 0x1004435d8-0x1004436bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1004435d8(long param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  FUN_1004438b0();
  _swift_bridgeObjectRelease(param_2);
  uVar1 = param_1 + 0x20;
  FUN_100443ed8(uVar1,0,*(long *)(param_1 + 0x10) << 1 | 1);
  if ((uVar1 & 1) == 0) {
    puVar2 = (undefined8 *)0xd00000000000001f;
    FUN_10045803c(0xd00000000000001f,0x80000001005bf880,0xd00000000000001b,0x80000001005bf220,0x169)
    ;
    puVar3 = puVar2;
    FUN_100431cf4();
    _swift_allocError(&DAT_10073b0e8,puVar3,0,0);
    *puVar3 = puVar2;
    _swift_willThrow();
    _swift_release(param_1);
  }
  return param_1;
}

