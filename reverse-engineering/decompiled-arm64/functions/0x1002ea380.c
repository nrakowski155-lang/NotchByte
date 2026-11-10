// rea decompile_all
// name: FUN_1002ea380
// address: 0x1002ea380
// body: available
// range: 0x1002ea380-0x1002ea4af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ea4ac to 0x10032eac0 FUN_10032eac0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002ea380(ulong *param_1,ulong *param_2,ulong param_3,long param_4,ulong *param_5,
                  uint *param_6,code *param_7)

{
  bool bVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  
  if (((param_4 != 0) && (param_5 != (ulong *)0x0)) && (param_6 != (uint *)0x0)) {
    if (param_3 == 0) {
      uVar6 = *param_6;
    }
    else {
      if ((param_1 == (ulong *)0x0) || (param_2 == (ulong *)0x0)) goto LAB_1002ea4ac;
      uVar5 = *param_6;
      uVar6 = 0;
      puVar2 = param_2;
      puVar3 = param_1;
      uVar4 = param_3;
      if (uVar5 != 0) {
        do {
          param_1 = (ulong *)((long)puVar3 + 1);
          param_2 = (ulong *)((long)puVar2 + 1);
          *(byte *)puVar2 = *(byte *)((long)param_5 + (ulong)uVar5) ^ (byte)*puVar3;
          uVar4 = param_3 - 1;
          uVar6 = uVar5 + 1 & 0xf;
          if (uVar6 == 0) break;
          bVar1 = param_3 != 1;
          param_3 = uVar4;
          puVar2 = param_2;
          puVar3 = param_1;
          uVar5 = uVar6;
        } while (bVar1);
      }
      if (0xf < uVar4) {
        do {
          (*param_7)(param_5,param_5,param_4);
          *param_2 = *param_5 ^ *param_1;
          param_2[1] = param_5[1] ^ param_1[1];
          uVar4 = uVar4 - 0x10;
          param_2 = param_2 + 2;
          param_1 = param_1 + 2;
        } while (0xf < uVar4);
        uVar6 = 0;
      }
      if (uVar4 != 0) {
        (*param_7)(param_5,param_5,param_4);
        do {
          *(byte *)((long)param_2 + (ulong)uVar6) =
               *(byte *)((long)param_5 + (ulong)uVar6) ^ *(byte *)((long)param_1 + (ulong)uVar6);
          uVar6 = uVar6 + 1;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
    }
    *param_6 = uVar6;
    return;
  }
  FUN_10032eae8();
LAB_1002ea4ac:
                    /* WARNING: Subroutine does not return */
  FUN_10032eac0();
}

