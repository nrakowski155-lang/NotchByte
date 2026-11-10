// rea decompile_all
// name: FUN_100280704
// address: 0x100280704
// body: available
// range: 0x100280704-0x100280867 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100280864 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100280704(undefined8 *param_1,undefined1 *param_2,long param_3,undefined8 param_4,
                  undefined8 param_5)

{
  code *pcVar1;
  long lVar2;
  
  lVar2 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_2 == (undefined1 *)0x0) {
    param_3 = 0;
  }
  else if (param_3 != 0) {
    if (param_3 < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100280864);
      (*pcVar1)();
    }
    *param_2 = (char)param_4;
    if (((((param_3 != 1) && (param_2[1] = (char)((ulong)param_4 >> 8), param_3 != 2)) &&
         (param_2[2] = (char)((ulong)param_4 >> 0x10), param_3 != 3)) &&
        (((param_2[3] = (char)((ulong)param_4 >> 0x18), param_3 != 4 &&
          (param_2[4] = (char)((ulong)param_4 >> 0x20), param_3 != 5)) &&
         ((param_2[5] = (char)((ulong)param_4 >> 0x28), param_3 != 6 &&
          ((param_2[6] = (char)((ulong)param_4 >> 0x30), param_3 != 7 &&
           (param_2[7] = (char)((ulong)param_4 >> 0x38), param_3 != 8)))))))) &&
       ((param_2[8] = (char)param_5, param_3 != 9 &&
        (((((param_2[9] = (char)((ulong)param_5 >> 8), param_3 != 10 &&
            (param_2[10] = (char)((ulong)param_5 >> 0x10), param_3 != 0xb)) &&
           (param_2[0xb] = (char)((ulong)param_5 >> 0x18), param_3 != 0xc)) &&
          ((param_2[0xc] = (char)((ulong)param_5 >> 0x20), param_3 != 0xd &&
           (param_2[0xd] = (char)((ulong)param_5 >> 0x28), param_3 != 0xe)))) &&
         ((param_2[0xe] = (char)((ulong)param_5 >> 0x30), param_3 != 0xf &&
          (param_2[0xf] = (char)((ulong)param_5 >> 0x38), param_3 != 0x10)))))))) {
      param_3 = 0x10;
    }
  }
  *param_1 = param_4;
  param_1[1] = param_5;
  param_1[2] = param_3;
  if (*(long *)PTR____stack_chk_guard_1006fe318 != lVar2) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_3;
}

