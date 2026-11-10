// rea decompile_all
// name: FUN_10044345c
// address: 0x10044345c
// body: available
// range: 0x10044345c-0x10044355f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10044345c(undefined8 param_1,long param_2,ulong param_3,ulong param_4)

{
  ulong uVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  param_4 = param_4 >> 1;
  if (param_4 != param_3) {
    if ((long)param_4 <= (long)param_3) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10044355c);
      (*pcVar2)();
    }
    if (*(char *)(param_2 + param_3) < '\0') {
LAB_1004434b8:
      puVar3 = (undefined8 *)0xd00000000000001f;
      FUN_10045803c(0xd00000000000001f,0x80000001005bf880,0xd00000000000001b,0x80000001005bf220,
                    0x159);
      puVar4 = puVar3;
      FUN_100431cf4();
      _swift_allocError(&DAT_10073b0e8,puVar4,0,0);
      *puVar4 = puVar3;
      _swift_willThrow();
      _swift_unknownObjectRelease(param_1);
      return;
    }
    uVar1 = param_3 + 1;
    if (uVar1 != param_4) {
      if ((long)param_4 <= (long)uVar1) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100443560);
        (*pcVar2)();
      }
      if (*(char *)(param_2 + uVar1) < '\0') goto LAB_1004434b8;
      for (param_3 = param_3 + 2; param_3 != param_4; param_3 = param_3 + 1) {
        if ((long)param_4 <= (long)param_3) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100443558);
          (*pcVar2)();
        }
        if (*(char *)(param_2 + param_3) < '\0') goto LAB_1004434b8;
      }
    }
  }
  return;
}

