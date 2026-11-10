// rea decompile_all
// name: FUN_10044a4d4
// address: 0x10044a4d4
// body: available
// range: 0x10044a4d4-0x10044a63f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10044a4d4(undefined8 param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  code *pcVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  
  param_3 = param_3 >> 1;
  if (SBORROW8(param_3,param_2)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x10044a634);
    (*pcVar3)();
  }
  uVar6 = (param_3 - param_2) * 7;
  if (SUB168(SEXT816((long)(param_3 - param_2)) * SEXT816(7),8) == (long)uVar6 >> 0x3f) {
    if (SCARRY8(uVar6,7)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x10044a63c);
      (*pcVar3)();
    }
    if ((long)(uVar6 + 7) < 0x48) {
      uVar2 = uVar6 - 7;
      if (-1 < (long)uVar2) {
        uVar1 = param_2;
        if ((long)param_2 <= (long)param_3) {
          uVar1 = param_3;
        }
        if (5 < uVar2) {
          uVar2 = 6;
        }
        if (uVar1 - param_2 <= (param_2 * -7 + ~uVar2 + param_3 * 7) / 7) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10044a640);
          (*pcVar3)();
        }
        do {
          uVar6 = uVar6 - 7;
        } while (6 < uVar6);
      }
    }
    else {
      puVar4 = (undefined8 *)0xd000000000000021;
      FUN_100457f58(0xd000000000000021,0x80000001005c2350,0xd000000000000020,0x80000001005aa550,
                    0x187);
      puVar5 = puVar4;
      FUN_100431cf4();
      _swift_allocError(&DAT_10073b0e8,puVar5,0,0);
      *puVar5 = puVar4;
      _swift_willThrow();
    }
    return;
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x10044a638);
  (*pcVar3)();
}

