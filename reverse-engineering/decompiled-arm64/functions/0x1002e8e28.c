// rea decompile_all
// name: FUN_1002e8e28
// address: 0x1002e8e28
// body: available
// range: 0x1002e8e28-0x1002e8fb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002e8fb0 to 0x10032e9d0 FUN_10032e9d0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e8e28(ulong *param_1,ulong *param_2,ulong param_3,long param_4,long param_5,
                  ulong *param_6,uint *param_7,code *param_8)

{
  bool bVar1;
  ulong uVar2;
  uint uVar3;
  long lVar4;
  ulong *puVar5;
  ulong *puVar6;
  uint uVar7;
  
  if (((param_4 == 0) || (param_6 == (ulong *)0x0)) || (param_7 == (uint *)0x0)) {
    FUN_10032ea20();
  }
  else {
    if ((param_3 != 0) && ((param_1 == (ulong *)0x0 || (param_2 == (ulong *)0x0))))
    goto LAB_1002e8fb0;
    uVar7 = *param_7;
    if (uVar7 < 0x10) {
      if ((uVar7 != 0) && (uVar2 = param_3, puVar5 = param_2, puVar6 = param_1, param_3 != 0)) {
        do {
          param_1 = (ulong *)((long)puVar6 + 1);
          param_2 = (ulong *)((long)puVar5 + 1);
          *(byte *)puVar5 = *(byte *)((long)param_6 + (ulong)uVar7) ^ (byte)*puVar6;
          param_3 = uVar2 - 1;
          uVar3 = uVar7 + 1;
          uVar7 = uVar3 & 0xf;
          if ((uVar3 & 0xf) == 0) break;
          bVar1 = uVar2 != 1;
          uVar2 = param_3;
          puVar5 = param_2;
          puVar6 = param_1;
        } while (bVar1);
      }
      if (0xf < param_3) {
        do {
          (*param_8)(param_5,param_6,param_4);
          uVar7 = 1;
          lVar4 = 0xf;
          do {
            uVar7 = uVar7 + *(byte *)(param_5 + lVar4);
            *(char *)(param_5 + lVar4) = (char)uVar7;
            uVar7 = uVar7 >> 8;
            lVar4 = lVar4 + -1;
          } while (lVar4 != -1);
          *param_2 = *param_6 ^ *param_1;
          param_2[1] = param_6[1] ^ param_1[1];
          param_3 = param_3 - 0x10;
          param_2 = param_2 + 2;
          param_1 = param_1 + 2;
        } while (0xf < param_3);
        uVar7 = 0;
      }
      if (param_3 != 0) {
        (*param_8)(param_5,param_6,param_4);
        uVar3 = 1;
        lVar4 = 0xf;
        do {
          uVar3 = uVar3 + *(byte *)(param_5 + lVar4);
          *(char *)(param_5 + lVar4) = (char)uVar3;
          uVar3 = uVar3 >> 8;
          lVar4 = lVar4 + -1;
        } while (lVar4 != -1);
        do {
          *(byte *)((long)param_2 + (ulong)uVar7) =
               *(byte *)((long)param_6 + (ulong)uVar7) ^ *(byte *)((long)param_1 + (ulong)uVar7);
          uVar7 = uVar7 + 1;
          param_3 = param_3 - 1;
        } while (param_3 != 0);
      }
      *param_7 = uVar7;
      return;
    }
  }
  FUN_10032e9f8();
LAB_1002e8fb0:
                    /* WARNING: Subroutine does not return */
  FUN_10032e9d0();
}

