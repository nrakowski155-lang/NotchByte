// rea decompile_all
// name: FUN_1002a2320
// address: 0x1002a2320
// body: available
// range: 0x1002a2320-0x1002a24db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_1002a2320(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
             undefined8 param_5)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [8];
  long lStack_138;
  undefined1 auStack_130 [48];
  undefined8 auStack_b8 [6];
  int local_84;
  undefined8 local_80;
  undefined4 local_74;
  undefined8 local_70;
  undefined8 uStack_68;
  
  uVar7 = (uint)param_3;
  if ((uVar7 >> 0x1d & 1) == 0) {
    if ((uint)param_5 < 0x81) {
      do {
        if (param_1[1] == 0) {
          return (undefined8 *)(ulong)((int)param_4 == 0);
        }
        if (((((int)param_4 != 0) && (param_1[1] != 1)) && (*(char *)*param_1 == '\0')) &&
           ((((char *)*param_1)[1] == '\0' &&
            (puVar3 = param_1, FUN_1002a36b8(param_1,2), (int)puVar3 != 0)))) {
          return (undefined8 *)0x1;
        }
        puVar3 = param_1;
        FUN_1002a3e98(param_1,&local_70,&local_74,&local_80,0,&local_84);
        if ((int)puVar3 == 0) goto LAB_1002a2350;
        puVar3 = (undefined8 *)(ulong)local_74;
        if (uVar7 == 0) {
          if ((((local_74 >> 0x1d & 1) == 0) || (uVar1 = (local_74 & 0xdfffffff) - 4, 0x1a < uVar1))
             || ((0x5e7c101U >> (ulong)(uVar1 & 0x1f) & 1) == 0)) {
            puVar9 = (undefined8 *)0x0;
          }
          else {
            puVar3 = (undefined8 *)(ulong)*(uint *)(&DAT_1006305d4 + (ulong)uVar1 * 4);
            puVar9 = puVar3;
          }
          puVar5 = auStack_b8;
          puVar4 = param_2;
          FUN_1002a2a6c(param_2,auStack_b8,puVar3);
          if ((int)puVar4 == 0) goto LAB_1002a2350;
        }
        else {
          puVar9 = param_3;
          puVar5 = param_2;
          if ((local_74 & 0xdfffffff) != uVar7) goto LAB_1002a2350;
        }
        if (local_84 == 0) {
          puVar3 = &local_70;
          FUN_1002a36b8(puVar3,local_80);
          if ((int)puVar3 == 0) goto LAB_1002a2350;
          if ((local_74._3_1_ >> 5 & 1) != 0) {
            puVar3 = &local_70;
            uVar8 = 0;
            goto LAB_1002a24ac;
          }
          FUN_1002a2ca0(puVar5,local_70,uStack_68);
          iVar2 = (int)puVar5;
        }
        else {
          uVar8 = 1;
          puVar3 = param_1;
LAB_1002a24ac:
          FUN_1002a2320(puVar3,puVar5,puVar9,uVar8,(uint)param_5 + 1);
          iVar2 = (int)puVar3;
        }
        if (iVar2 == 0) goto LAB_1002a2350;
        puVar3 = param_2;
        FUN_1002a2778();
      } while ((int)puVar3 != 0);
    }
    else {
LAB_1002a2350:
      puVar3 = (undefined8 *)0x0;
    }
    return puVar3;
  }
  FUN_10032bf60();
  if (((uint)param_4 >> 0x1d & 1) == 0) {
    uVar7 = (uint)param_5;
    if ((uVar7 >> 0x1d & 1) == 0) {
      if ((uVar7 < 0x1f) && ((1 << (ulong)(uVar7 & 0x1f) & 0x5e7c1010U) != 0)) {
        puVar3 = param_1;
        FUN_1002a3f80();
        if ((int)puVar3 != 0) {
          *param_3 = 0;
          FUN_1002a3ec4(param_1,param_2,param_4);
          return param_1;
        }
        puVar6 = auStack_130;
        FUN_1002a2620(puVar6,param_1[1]);
        if ((int)puVar6 != 0) {
          FUN_1002a3ec4(param_1,auStack_140,(uint)param_4 | 0x20000000);
          iVar2 = (int)param_1;
          while (iVar2 != 0) {
            if (lStack_138 == 0) {
              puVar6 = auStack_130;
              FUN_1002a26d8(puVar6,&uStack_158,&uStack_160);
              if ((int)puVar6 != 0) {
                *param_2 = uStack_158;
                param_2[1] = uStack_160;
                *param_3 = uStack_158;
                return (undefined8 *)0x1;
              }
              break;
            }
            puVar6 = auStack_140;
            FUN_1002a3ec4(puVar6,&uStack_150,param_5);
            if ((int)puVar6 == 0) break;
            puVar6 = auStack_130;
            FUN_1002a2ca0(puVar6,uStack_150,uStack_148);
            iVar2 = (int)puVar6;
          }
        }
        FUN_1002a26b0(auStack_130);
        return (undefined8 *)0x0;
      }
      goto LAB_1002a260c;
    }
  }
  else {
    FUN_10032bf88();
  }
  FUN_10032bfb0();
LAB_1002a260c:
                    /* WARNING: Subroutine does not return */
  FUN_10032bfd8();
}

