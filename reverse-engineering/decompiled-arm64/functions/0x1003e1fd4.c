// rea decompile_all
// name: FUN_1003e1fd4
// address: 0x1003e1fd4
// body: available
// range: 0x1003e1fd4-0x1003e20c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1003e1fd4(long param_1,ulong param_2,ulong param_3)

{
  char *pcVar1;
  byte bVar2;
  ulong uVar3;
  code *pcVar4;
  bool bVar5;
  ulong uVar6;
  long lVar7;
  
  param_3 = param_3 >> 1;
  if (param_3 == param_2) {
    return true;
  }
  if ((long)param_3 <= (long)param_2) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x1003e20bc);
    (*pcVar4)();
  }
  bVar2 = *(byte *)(param_1 + param_2);
  uVar3 = param_2;
  if (bVar2 != 0) {
    while (bVar2 == 0xff) {
      uVar3 = uVar3 + 1;
      if (uVar3 == param_3) {
        return true;
      }
      if ((long)param_3 <= (long)uVar3) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1003e20b8);
        (*pcVar4)();
      }
      bVar2 = *(byte *)(param_1 + uVar3);
    }
    if (((uint)bVar2 << (ulong)((uint)LZCOUNT(~(uint)bVar2 << 0x18) & 0x1f) & 0xff) == 0) {
      uVar6 = uVar3 + 1;
      if ((long)uVar6 < (long)param_2) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1003e20c4);
        (*pcVar4)();
      }
      if (uVar6 != param_3) {
        if ((long)param_3 <= (long)uVar6) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x1003e20c8);
          (*pcVar4)();
        }
        if (*(char *)(param_1 + uVar6) != '\0') {
          return false;
        }
        uVar6 = uVar3 + 2;
        if (uVar6 != param_3) {
          lVar7 = (param_3 - uVar3) + -3;
          do {
            if ((long)param_3 <= (long)uVar6) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x1003e20c0);
              (*pcVar4)();
            }
            pcVar1 = (char *)(param_1 + uVar6);
            bVar5 = lVar7 != 0;
            lVar7 = lVar7 + -1;
          } while ((*pcVar1 == '\0') && (uVar6 = uVar6 + 1, bVar5));
          return *pcVar1 == '\0';
        }
      }
      return true;
    }
  }
  return false;
}

