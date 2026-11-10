// rea decompile_all
// name: FUN_100443b88
// address: 0x100443b88
// body: available
// range: 0x100443b88-0x100443cb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100443b88(undefined8 *param_1,long *param_2,char param_3)

{
  ulong uVar1;
  char cVar2;
  code *pcVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  
  plVar4 = (long *)*param_1;
  if ((plVar4 == param_2) && (*(char *)(param_1 + 1) == param_3)) {
    if ((*(byte *)(param_1 + 7) & 1) == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100443cb4);
      (*pcVar3)();
    }
    uVar1 = param_1[4];
    uVar6 = (ulong)param_1[5] >> 1;
    if (uVar1 == uVar6) {
      return;
    }
    if ((long)uVar6 <= (long)uVar1) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100443cb0);
      (*pcVar3)();
    }
    cVar2 = *(char *)(param_1[3] + uVar1);
    while (-1 < cVar2) {
      uVar1 = uVar1 + 1;
      if (uVar1 == uVar6) {
        return;
      }
      if ((long)uVar6 <= (long)uVar1) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100443cac);
        (*pcVar3)();
      }
      cVar2 = *(char *)(param_1[3] + uVar1);
    }
    plVar4 = (long *)0xd00000000000001f;
    FUN_10045803c(0xd00000000000001f,0x80000001005bf880,0xd00000000000001b,0x80000001005bf220,0x148)
    ;
  }
  else {
    FUN_100457fcc(plVar4,*(char *)(param_1 + 1),0xd00000000000001f,0x80000001005bf050,0x1d);
  }
  plVar5 = plVar4;
  FUN_100431cf4();
  _swift_allocError(&DAT_10073b0e8,plVar5,0,0);
  *plVar5 = (long)plVar4;
  _swift_willThrow();
  return;
}

