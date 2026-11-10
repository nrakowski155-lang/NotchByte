// rea decompile_all
// name: FUN_100431c4c
// address: 0x100431c4c
// body: available
// range: 0x100431c4c-0x100431cf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_100431c4c(long param_1,long param_2,ulong param_3,ulong param_4)

{
  ulong uVar1;
  code *pcVar2;
  bool bVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  char cVar7;
  ulong uVar8;
  char cVar9;
  
  param_4 = param_4 >> 1;
  uVar4 = *(ulong *)(param_1 + 0x10);
  uVar5 = 0;
  uVar6 = param_3;
  do {
    if (uVar6 == param_4) {
      cVar7 = '\0';
      uVar8 = param_4;
    }
    else {
      if (((long)uVar6 < (long)param_3) || ((long)param_4 <= (long)uVar6)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100431cec);
        (*pcVar2)();
      }
      cVar7 = *(char *)(param_2 + uVar6);
      uVar8 = uVar6 + 1;
    }
    bVar3 = uVar5 == uVar4;
    if (bVar3) {
      cVar9 = '\0';
      uVar1 = uVar4;
    }
    else {
      if (uVar4 <= uVar5) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100431cf0);
        (*pcVar2)();
      }
      if (SCARRY8(uVar5,1)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100431cf4);
        (*pcVar2)();
      }
      cVar9 = *(char *)(param_1 + 0x20 + uVar5);
      uVar1 = uVar5 + 1;
    }
    if (((uVar6 == param_4) || (bVar3 = false, uVar5 == uVar4)) ||
       (uVar5 = uVar1, uVar6 = uVar8, cVar7 != cVar9)) {
      return bVar3;
    }
  } while( true );
}

