// rea decompile_all
// name: FUN_1002e8d30
// address: 0x1002e8d30
// body: available
// range: 0x1002e8d30-0x1002e8e27 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002e8e24 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e8d30(byte *param_1,byte *param_2,long param_3,long param_4,byte *param_5,int *param_6,
                  int param_7,code *param_8)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  undefined8 uVar4;
  undefined7 uStack_6f;
  undefined1 uStack_68;
  
  lVar3 = *(long *)PTR____stack_chk_guard_1006fe318;
  if ((((param_1 == (byte *)0x0) || (param_2 == (byte *)0x0)) || (param_4 == 0)) ||
     ((param_5 == (byte *)0x0 || (param_6 == (int *)0x0)))) {
    FUN_10032e9a8();
  }
  else if (*param_6 == 0) {
    for (; param_3 != 0; param_3 = param_3 + -1) {
      uVar4 = *(undefined8 *)(param_5 + 8);
      uStack_68 = (undefined1)uVar4;
      uStack_6f = (undefined7)((ulong)*(undefined8 *)param_5 >> 8);
      (*param_8)(param_5,param_5,param_4);
      bVar1 = *param_5 ^ *param_1;
      bVar2 = *param_1;
      if (param_7 != 0) {
        bVar2 = bVar1;
      }
      *param_2 = bVar1;
      *(ulong *)param_5 = CONCAT17(uStack_68,uStack_6f);
      *(undefined8 *)(param_5 + 7) = uVar4;
      param_5[0xf] = bVar2;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    }
    if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar3) {
      return;
    }
    goto LAB_1002e8e24;
  }
  FUN_10032e980();
LAB_1002e8e24:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

