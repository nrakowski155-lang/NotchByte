// rea decompile_all
// name: FUN_1003cada4
// address: 0x1003cada4
// body: available
// range: 0x1003cada4-0x1003caebf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1003cada4(undefined8 *param_1,long *param_2,char param_3)

{
  code *pcVar1;
  long *plVar2;
  ulong uVar3;
  long *plVar4;
  
  plVar2 = (long *)*param_1;
  if ((plVar2 == param_2) && (*(char *)(param_1 + 1) == param_3)) {
    if ((*(byte *)(param_1 + 7) & 1) == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1003caec0);
      (*pcVar1)();
    }
    plVar2 = (long *)param_1[2];
    uVar3 = param_1[3];
    FUN_1003cad30(uVar3,param_1[4],param_1[5]);
    if ((uVar3 & 1) != 0) {
      return plVar2;
    }
    plVar2 = (long *)0xd000000000000025;
    FUN_100457d0c(0xd000000000000025,0x80000001005bf1f0,0xd00000000000001b,0x80000001005bf220,0x8b);
  }
  else {
    thunk_FUN_100457fcc(plVar2,*(char *)(param_1 + 1),0xd00000000000001f,0x80000001005bf050,0x1d);
  }
  plVar4 = plVar2;
  FUN_1003333f4();
  _swift_allocError(&DAT_10073b0e8,plVar4,0,0);
  *plVar4 = (long)plVar2;
  _swift_willThrow();
  return plVar2;
}

