// rea decompile_all
// name: FUN_1001ce4bc
// address: 0x1001ce4bc
// body: available
// range: 0x1001ce4bc-0x1001ce5b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001ce4bc(undefined8 param_1,long param_2,ulong param_3,long param_4,long param_5)

{
  long lVar1;
  undefined8 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  long lVar3;
  long lVar4;
  
  if ((long)param_3 < 0) {
    if (SBORROW8(0,param_3)) {
                    /* WARNING: Does not return */
      UNRECOVERED_JUMPTABLE = (code *)SoftwareBreakpoint(1,0x1001ce5b0);
      (*UNRECOVERED_JUMPTABLE)();
    }
    if ((long)-param_3 < 0) {
                    /* WARNING: Does not return */
      UNRECOVERED_JUMPTABLE = (code *)SoftwareBreakpoint(1,0x1001ce5b4);
      (*UNRECOVERED_JUMPTABLE)();
    }
    lVar1 = 0;
    FUN_1001d2ab4(0,*(undefined8 *)(param_5 + 0x10),*(undefined8 *)(param_5 + 0x18));
    lVar4 = *(long *)(param_2 + *(int *)(lVar1 + 0x24));
    lVar3 = *(long *)(param_4 + *(int *)(lVar1 + 0x24));
    if (SBORROW8(lVar4,lVar3)) {
                    /* WARNING: Does not return */
      UNRECOVERED_JUMPTABLE = (code *)SoftwareBreakpoint(1,0x1001ce5b8);
      (*UNRECOVERED_JUMPTABLE)();
    }
    if (-param_3 <= (ulong)(lVar4 - lVar3)) goto LAB_1001ce564;
  }
  else {
    lVar1 = 0;
    FUN_1001d2ab4(0,*(undefined8 *)(param_5 + 0x10),*(undefined8 *)(param_5 + 0x18));
    lVar4 = *(long *)(param_4 + *(int *)(lVar1 + 0x24));
    lVar3 = *(long *)(param_2 + *(int *)(lVar1 + 0x24));
    if (SBORROW8(lVar4,lVar3)) {
                    /* WARNING: Does not return */
      UNRECOVERED_JUMPTABLE = (code *)SoftwareBreakpoint(1,0x1001ce5ac);
      (*UNRECOVERED_JUMPTABLE)();
    }
    if (param_3 <= (ulong)(lVar4 - lVar3)) {
LAB_1001ce564:
      FUN_1001ce1fc(param_1,param_2,param_3,param_5);
      UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(lVar1 + -8) + 0x38);
      uVar2 = 0;
      goto LAB_1001ce588;
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(lVar1 + -8) + 0x38);
  uVar2 = 1;
LAB_1001ce588:
                    /* WARNING: Could not recover jumptable at 0x0001001ce5a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,uVar2,1,lVar1);
  return;
}

