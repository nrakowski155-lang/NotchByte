// rea decompile_all
// name: FUN_10010a268
// address: 0x10010a268
// body: available
// range: 0x10010a268-0x10010a32b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10010a268(ulong *param_1,__int64 *param_2,long param_3,ulong param_4,ulong param_5)

{
  ulong uVar1;
  code *pcVar2;
  bool bVar3;
  Iterator IVar4;
  __int64 *p_Var5;
  long lVar6;
  
  uVar1 = param_4 & 0xffffffffffff;
  if ((param_5 & 0x2000000000000000) != 0) {
    uVar1 = param_5 >> 0x38 & 0xf;
  }
  if (param_2 == (__int64 *)0x0) {
    param_3 = 0;
  }
  else if (param_3 != 0) {
    if (param_3 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10010a32c);
      (*pcVar2)();
    }
    lVar6 = 1;
    IVar4._depth = (__int64)param_1;
    p_Var5 = param_2;
    while (Swift::String::Iterator::_next(IVar4), param_2 != (__int64 *)0x0) {
      *p_Var5 = IVar4._depth;
      p_Var5[1] = (__int64)param_2;
      if (param_3 == lVar6) goto LAB_10010a304;
      p_Var5 = p_Var5 + 2;
      bVar3 = SCARRY8(lVar6,1);
      lVar6 = lVar6 + 1;
      if (bVar3) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10010a2e8);
        (*pcVar2)();
      }
    }
    param_3 = lVar6 + -1;
  }
LAB_10010a304:
  *param_1 = param_4;
  param_1[1] = param_5;
  param_1[3] = uVar1;
  param_1[2] = 0;
  return param_3;
}

