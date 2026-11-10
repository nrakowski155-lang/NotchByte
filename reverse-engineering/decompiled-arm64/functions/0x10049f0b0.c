// rea decompile_all
// name: FUN_10049f0b0
// address: 0x10049f0b0
// body: available
// range: 0x10049f0b0-0x10049f14f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10049f14c to 0x10059d690 _swift_dynamicCastClassUnconditional (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10049f0b0(void)

{
  byte bVar1;
  undefined7 extraout_var;
  undefined *puVar3;
  undefined4 *puVar4;
  long lVar2;
  
  bVar1 = Swift::_stdlib_isOSVersionAtLeast(0xd,0,0);
  lVar2 = CONCAT71(extraout_var,bVar1);
  if ((bVar1 & 1) == 0) {
    FUN_1004a0b6c();
    _swift_allocObject();
    puVar4 = (undefined4 *)0x4;
    _swift_slowAlloc(4,0xffffffffffffffff);
    *(undefined4 **)(lVar2 + 0x10) = puVar4;
    *puVar4 = 0;
  }
  else {
    FUN_1004a0b8c();
    _swift_allocObject();
    puVar3 = &DAT_100779de8;
    FUN_1001be828();
    _swift_allocObject();
    *(undefined4 *)(puVar3 + 0x10) = 0;
    *(undefined **)(lVar2 + 0x10) = puVar3;
  }
  _swift_dynamicCastClassUnconditional(lVar2);
  return;
}

