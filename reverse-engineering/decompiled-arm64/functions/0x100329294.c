// rea decompile_all
// name: FUN_100329294
// address: 0x100329294
// body: available
// range: 0x100329294-0x1003293ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003293ec to 0x10032faa0 FUN_10032faa0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100329294(long *param_1,undefined8 *param_2,long param_3,long param_4)

{
  ulong uVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  ulong local_68;
  long local_60 [4];
  
  if ((*(uint *)(param_3 + 4) & 0xfffffeff) != 2) {
                    /* WARNING: Subroutine does not return */
    FUN_10032faa0();
  }
  local_60[0] = param_3;
  FUN_10030a36c(&DAT_1007728b8);
  iVar2 = (int)*(undefined8 *)(*param_1 + 0x28);
  FUN_100309f28();
  FUN_10030a3a4(&DAT_1007728b8);
  if (iVar2 == 0) {
    FUN_10030a388(&DAT_1007728b8);
    iVar2 = (int)*(undefined8 *)(*param_1 + 0x28);
    FUN_100309f28();
    if (iVar2 == 0) {
      FUN_10030a014(*(undefined8 *)(*param_1 + 0x28),FUN_1003297dc);
    }
    FUN_10030a3c0(&DAT_1007728b8);
  }
  uVar3 = *(undefined8 *)(*param_1 + 0x28);
  FUN_100309dd4(uVar3,&local_68,local_60,FUN_1003297dc);
  if ((int)uVar3 != 0) {
    while( true ) {
      uVar1 = local_68;
      uVar4 = *(ulong *)(*param_1 + 0x28);
      FUN_100309a1c();
      if (uVar4 <= uVar1) break;
      puVar5 = *(undefined8 **)(*param_1 + 0x28);
      FUN_100309a68(puVar5,local_68);
      uVar3 = *puVar5;
      FUN_10029744c(uVar3,param_3);
      if ((int)uVar3 != 0) {
        return;
      }
      if (param_4 == 0) {
LAB_1003293c8:
        if (param_2 == (undefined8 *)0x0) {
          return;
        }
        *param_2 = puVar5;
        return;
      }
      plVar6 = param_1;
      FUN_100326a80(param_1);
      lVar7 = param_4;
      FUN_100321724(param_4,plVar6);
      if ((int)lVar7 == 0) goto LAB_1003293c8;
      local_68 = local_68 + 1;
    }
  }
  return;
}

