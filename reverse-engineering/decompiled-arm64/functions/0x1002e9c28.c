// rea decompile_all
// name: FUN_1002e9c28
// address: 0x1002e9c28
// body: available
// range: 0x1002e9c28-0x1002e9e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002e9c28(long param_1,undefined8 param_2,byte *param_3,byte *param_4,ulong param_5,
             code *param_6)

{
  long lVar1;
  code *pcVar2;
  code *pcVar3;
  byte bVar4;
  uint uVar5;
  bool bVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  ulong uVar10;
  uint uVar11;
  
  uVar7 = *(ulong *)(param_1 + 0x38) + param_5;
  if (0xfffffffe0 < uVar7) {
    return 0;
  }
  if (CARRY8(*(ulong *)(param_1 + 0x38),param_5)) {
    return 0;
  }
  pcVar2 = *(code **)(param_1 + 0x150);
  pcVar3 = *(code **)(param_1 + 0x158);
  *(ulong *)(param_1 + 0x38) = uVar7;
  if (*(int *)(param_1 + 0x174) != 0) {
    (*pcVar2)(param_1 + 0x40,param_1 + 0x50);
    *(undefined4 *)(param_1 + 0x174) = 0;
  }
  uVar7 = (ulong)*(uint *)(param_1 + 0x170);
  if (*(uint *)(param_1 + 0x170) != 0) {
    if (param_5 == 0) goto LAB_1002e9e54;
    lVar1 = param_1 + 0x40;
    pbVar8 = param_4;
    pbVar9 = param_3;
    uVar10 = param_5;
    do {
      param_3 = pbVar9 + 1;
      bVar4 = *pbVar9;
      param_4 = pbVar8 + 1;
      *pbVar8 = *(byte *)(param_1 + 0x10 + uVar7) ^ bVar4;
      *(byte *)(lVar1 + uVar7) = *(byte *)(lVar1 + uVar7) ^ bVar4;
      param_5 = uVar10 - 1;
      uVar11 = (int)uVar7 + 1U & 0xf;
      uVar7 = (ulong)uVar11;
      if (uVar11 == 0) break;
      bVar6 = uVar10 != 1;
      pbVar8 = param_4;
      pbVar9 = param_3;
      uVar10 = param_5;
    } while (bVar6);
    if (uVar11 != 0) goto LAB_1002e9e54;
    (*pcVar2)(lVar1,param_1 + 0x50);
  }
  if (((*(byte *)(param_1 + 0x168) & 1) == 0) || (param_5 == 0)) {
    uVar11 = (*(uint *)(param_1 + 0xc) & 0xff00ff00) >> 8 |
             (*(uint *)(param_1 + 0xc) & 0xff00ff) << 8;
    uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
    for (; 0xbff < param_5; param_5 = param_5 - 0xc00) {
      (*pcVar3)(param_1 + 0x40,param_1 + 0x50,param_3,0xc00);
      (*param_6)(param_3,param_4,0xc0,param_2,param_1);
      uVar11 = uVar11 + 0xc0;
      uVar5 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
      *(uint *)(param_1 + 0xc) = uVar5 >> 0x10 | uVar5 << 0x10;
      param_4 = param_4 + 0xc00;
      param_3 = param_3 + 0xc00;
    }
  }
  else {
    uVar7 = param_5 & 0xfffffffffffffff0;
    if (uVar7 != 0) {
      FUN_1002c5940(param_3,uVar7 << 3,param_4,param_1 + 0x40,param_1,param_2,param_1 + 0x50);
    }
    param_3 = param_3 + uVar7;
    param_4 = param_4 + uVar7;
    param_5 = param_5 & 0xf;
    uVar11 = (*(uint *)(param_1 + 0xc) & 0xff00ff00) >> 8 |
             (*(uint *)(param_1 + 0xc) & 0xff00ff) << 8;
    uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
  }
  uVar7 = param_5 & 0xff0;
  if (uVar7 != 0) {
    (*pcVar3)(param_1 + 0x40,param_1 + 0x50,param_3,uVar7);
    (*param_6)(param_3,param_4,param_5 >> 4,param_2,param_1);
    uVar11 = uVar11 + (int)(param_5 >> 4);
    uVar5 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
    *(uint *)(param_1 + 0xc) = uVar5 >> 0x10 | uVar5 << 0x10;
    param_4 = param_4 + uVar7;
    param_3 = param_3 + uVar7;
    param_5 = param_5 & 0xf;
  }
  if (param_5 == 0) {
    uVar7 = 0;
  }
  else {
    (**(code **)(param_1 + 0x160))(param_1,param_1 + 0x10,param_2);
    uVar7 = 0;
    uVar11 = (uVar11 + 1 & 0xff00ff00) >> 8 | (uVar11 + 1 & 0xff00ff) << 8;
    *(uint *)(param_1 + 0xc) = uVar11 >> 0x10 | uVar11 << 0x10;
    do {
      bVar4 = param_3[uVar7 & 0xffffffff];
      *(byte *)(param_1 + 0x40 + (uVar7 & 0xffffffff)) =
           *(byte *)(param_1 + 0x40 + (uVar7 & 0xffffffff)) ^ bVar4;
      param_4[uVar7 & 0xffffffff] = *(byte *)(param_1 + 0x10 + (uVar7 & 0xffffffff)) ^ bVar4;
      uVar7 = uVar7 + 1;
    } while (param_5 != uVar7);
  }
LAB_1002e9e54:
  *(int *)(param_1 + 0x170) = (int)uVar7;
  return 1;
}

