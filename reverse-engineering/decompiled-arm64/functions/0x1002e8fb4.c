// rea decompile_all
// name: FUN_1002e8fb4
// address: 0x1002e8fb4
// body: available
// range: 0x1002e8fb4-0x1002e9193 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002e9190 to 0x10032ea48 FUN_10032ea48 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e8fb4(byte *param_1,byte *param_2,ulong param_3,long param_4,long param_5,
                  undefined8 *param_6,uint *param_7,code *param_8)

{
  bool bVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  byte *pbVar7;
  byte *pbVar8;
  long lVar9;
  uint uVar10;
  
  if (((param_4 == 0) || (param_6 == (undefined8 *)0x0)) || (param_7 == (uint *)0x0)) {
    FUN_10032ea98();
  }
  else {
    if ((param_3 != 0) && ((param_1 == (byte *)0x0 || (param_2 == (byte *)0x0))))
    goto LAB_1002e9190;
    uVar10 = *param_7;
    if (uVar10 < 0x10) {
      if ((uVar10 != 0) && (uVar3 = param_3, pbVar7 = param_2, pbVar8 = param_1, param_3 != 0)) {
        do {
          param_1 = pbVar8 + 1;
          param_2 = pbVar7 + 1;
          *pbVar7 = *(byte *)((long)param_6 + (ulong)uVar10) ^ *pbVar8;
          param_3 = uVar3 - 1;
          uVar10 = uVar10 + 1 & 0xf;
          if (uVar10 == 0) break;
          bVar1 = uVar3 != 1;
          uVar3 = param_3;
          pbVar7 = param_2;
          pbVar8 = param_1;
        } while (bVar1);
      }
      uVar4 = (*(uint *)(param_5 + 0xc) & 0xff00ff00) >> 8 |
              (*(uint *)(param_5 + 0xc) & 0xff00ff) << 8;
      uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
      for (; 0xf < param_3; param_3 = param_3 + lVar9 * -0x10) {
        uVar3 = param_3 >> 4;
        if (0xfffffff < uVar3) {
          uVar3 = 0x10000000;
        }
        uVar2 = uVar4 + (int)uVar3;
        uVar5 = (ulong)uVar2;
        uVar4 = 0;
        if (uVar3 <= uVar5) {
          uVar5 = 0;
          uVar4 = uVar2;
        }
        lVar9 = uVar3 - uVar5;
        (*param_8)(param_1,param_2,lVar9,param_4,param_5);
        uVar2 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
        *(uint *)(param_5 + 0xc) = uVar2 >> 0x10 | uVar2 << 0x10;
        if (uVar4 == 0) {
          uVar2 = 1;
          lVar6 = 0xb;
          do {
            uVar2 = uVar2 + *(byte *)(param_5 + lVar6);
            *(char *)(param_5 + lVar6) = (char)uVar2;
            uVar2 = uVar2 >> 8;
            lVar6 = lVar6 + -1;
          } while (lVar6 != -1);
        }
        param_2 = param_2 + lVar9 * 0x10;
        param_1 = param_1 + lVar9 * 0x10;
      }
      if (param_3 != 0) {
        *param_6 = 0;
        param_6[1] = 0;
        (*param_8)(param_6,param_6,1,param_4,param_5);
        uVar2 = (uVar4 + 1 & 0xff00ff00) >> 8 | (uVar4 + 1 & 0xff00ff) << 8;
        *(uint *)(param_5 + 0xc) = uVar2 >> 0x10 | uVar2 << 0x10;
        if (uVar4 == 0xffffffff) {
          uVar4 = 1;
          lVar9 = 0xb;
          do {
            uVar4 = uVar4 + *(byte *)(param_5 + lVar9);
            *(char *)(param_5 + lVar9) = (char)uVar4;
            uVar4 = uVar4 >> 8;
            lVar9 = lVar9 + -1;
          } while (lVar9 != -1);
        }
        do {
          param_2[uVar10] = *(byte *)((long)param_6 + (ulong)uVar10) ^ param_1[uVar10];
          uVar10 = uVar10 + 1;
          param_3 = param_3 - 1;
        } while (param_3 != 0);
      }
      *param_7 = uVar10;
      return;
    }
  }
  FUN_10032ea70();
LAB_1002e9190:
                    /* WARNING: Subroutine does not return */
  FUN_10032ea48();
}

