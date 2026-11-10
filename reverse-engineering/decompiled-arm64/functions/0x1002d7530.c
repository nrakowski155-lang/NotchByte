// rea decompile_all
// name: FUN_1002d7530
// address: 0x1002d7530
// body: available
// range: 0x1002d7530-0x1002d775f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002d7530(ulong *param_1,uint *param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong uVar5;
  uint uVar6;
  undefined8 uVar7;
  
  *param_2 = 0;
  puVar1 = param_1;
  FUN_1002d7348();
  if (((int)puVar1 == 0) || (FUN_1002c8e3c(), puVar1 == (ulong *)0x0)) {
    return 0;
  }
  FUN_1002c8ec8();
  puVar2 = puVar1;
  FUN_1002c8f6c();
  if ((puVar2 == (ulong *)0x0) || (puVar3 = puVar1, FUN_1002c8f6c(), puVar3 == (ulong *)0x0))
  goto LAB_1002d771c;
  uVar5 = param_1[1];
  if (param_1[2] == 0) {
    FUN_1002c8ca0(uVar5,2);
    if ((int)uVar5 == 0) {
      uVar5 = param_1[1];
      FUN_1002c8ca0(uVar5,5);
      if ((int)uVar5 != 0) {
        uVar5 = *param_1;
        FUN_1002ca2c8(uVar5,10);
        if (uVar5 != 0xffffffffffffffff) {
          if ((uVar5 & 0xfffffffffffffffb) != 3) goto LAB_1002d76ac;
          goto LAB_1002d76c4;
        }
        goto LAB_1002d771c;
      }
      uVar6 = 4;
LAB_1002d76b8:
      *param_2 = *param_2 | uVar6;
    }
    else {
      uVar5 = *param_1;
      FUN_1002ca2c8(uVar5,0x18);
      if (uVar5 == 0xffffffffffffffff) goto LAB_1002d771c;
      if (uVar5 != 0xb) {
LAB_1002d76ac:
        uVar6 = 8;
        goto LAB_1002d76b8;
      }
    }
LAB_1002d76c4:
    uVar5 = *param_1;
    FUN_1002d13a8(uVar5,0x40,puVar1,0);
    if (-1 < (int)uVar5) {
      if ((int)uVar5 == 0) {
        uVar6 = 1;
LAB_1002d774c:
        *param_2 = *param_2 | uVar6;
      }
      else if (param_1[2] == 0) {
        puVar3 = puVar2;
        FUN_1002d2230(puVar2,*param_1);
        if ((int)puVar3 != 0) {
          FUN_1002d13a8(puVar2,0x40,puVar1,0);
          if (-1 < (int)puVar2) {
            if ((int)puVar2 == 0) {
              uVar6 = 2;
              goto LAB_1002d774c;
            }
            goto LAB_1002d7758;
          }
        }
        goto LAB_1002d771c;
      }
LAB_1002d7758:
      uVar7 = 1;
      goto LAB_1002d7720;
    }
  }
  else {
    puVar4 = puVar3;
    FUN_1002c7fc4();
    FUN_1002c8b04(uVar5,puVar4);
    if ((int)uVar5 < 1) {
LAB_1002d75b4:
      *param_2 = *param_2 | 8;
    }
    else {
      uVar5 = param_1[1];
      FUN_1002c8b04(uVar5,*param_1);
      if (-1 < (int)uVar5) goto LAB_1002d75b4;
      puVar4 = puVar2;
      FUN_1002cabcc(puVar2,param_1[1],param_1[2],*param_1,puVar1,0);
      if ((int)puVar4 == 0) goto LAB_1002d771c;
      puVar4 = puVar2;
      FUN_1002c8c48();
      if ((int)puVar4 == 0) goto LAB_1002d75b4;
    }
    uVar5 = param_1[2];
    FUN_1002d13a8(uVar5,0x40,puVar1,0);
    if (-1 < (int)uVar5) {
      if ((int)uVar5 == 0) {
        *param_2 = *param_2 | 0x10;
      }
      puVar4 = puVar2;
      FUN_1002c90a4(puVar2,puVar3,*param_1,param_1[2],puVar1);
      if ((int)puVar4 != 0) {
        FUN_1002c8c48();
        if ((int)puVar3 != 0) goto LAB_1002d76c4;
        uVar6 = 0x20;
        goto LAB_1002d76b8;
      }
    }
  }
LAB_1002d771c:
  uVar7 = 0;
LAB_1002d7720:
  FUN_1002c9060(puVar1);
  FUN_1002c8e64(puVar1);
  return uVar7;
}

