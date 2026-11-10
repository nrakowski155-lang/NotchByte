// rea decompile_all
// name: FUN_1001d256c
// address: 0x1001d256c
// body: available
// range: 0x1001d256c-0x1001d26a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1001d256c(ulong param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  long lVar4;
  __int64 _Var5;
  long lVar6;
  long unaff_x20;
  undefined1 *puVar7;
  long lVar8;
  
  uVar1 = *(undefined8 *)(param_3 + 0x10);
  uVar2 = *(undefined8 *)(param_3 + 0x18);
  lVar4 = 0;
  FUN_1001d2b80(0,uVar1,uVar2);
  lVar8 = *(long *)(lVar4 + -8);
  puVar7 = &stack0xffffffffffffffa0 + -(*(long *)(lVar8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  FUN_1001d0880(puVar7,param_3);
  FUN_1001c11b4(param_1,puVar7,uVar1,uVar2);
  (**(code **)(lVar8 + 8))(puVar7,lVar4);
  if ((param_1 & 1) == 0) {
    lVar4 = *(long *)(unaff_x20 + *(int *)(param_3 + 0x24));
  }
  else {
    _Var5 = Swift::Collection::get_count();
    lVar4 = *(long *)(unaff_x20 + *(int *)(param_3 + 0x24));
    if (lVar4 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1001d269c);
      (*pcVar3)();
    }
    if ((_Var5 == -0x8000000000000000) && (lVar4 == -1)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1001d26a8);
      (*pcVar3)();
    }
    lVar8 = 0;
    if (lVar4 != 0) {
      lVar8 = _Var5 / lVar4;
    }
    lVar8 = _Var5 - lVar8 * lVar4;
    if (lVar8 != 0) {
      if (SCARRY8(param_2,1)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1001d26a0);
        (*pcVar3)();
      }
      lVar6 = (param_2 + 1) * lVar4;
      if (SUB168(SEXT816(param_2 + 1) * SEXT816(lVar4),8) == lVar6 >> 0x3f) {
        if (!SBORROW8(lVar6,lVar8)) {
          return lVar6 - lVar8;
        }
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1001d265c);
        (*pcVar3)();
      }
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1001d26a4);
      (*pcVar3)();
    }
  }
  if (SUB168(SEXT816(param_2) * SEXT816(lVar4),8) == param_2 * lVar4 >> 0x3f) {
    return param_2 * lVar4;
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x1001d2698);
  (*pcVar3)();
}

