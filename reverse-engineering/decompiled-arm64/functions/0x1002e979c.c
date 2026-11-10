// rea decompile_all
// name: FUN_1002e979c
// address: 0x1002e979c
// body: available
// range: 0x1002e979c-0x1002e99d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002e979c(long param_1,undefined8 param_2,ulong *param_3,ulong *param_4,ulong param_5)

{
  code *pcVar1;
  code *pcVar2;
  byte bVar3;
  uint uVar4;
  ulong uVar5;
  bool bVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  code *pcVar13;
  
  uVar7 = *(ulong *)(param_1 + 0x38) + param_5;
  if (0xfffffffe0 < uVar7) {
    return 0;
  }
  if (CARRY8(*(ulong *)(param_1 + 0x38),param_5)) {
    return 0;
  }
  pcVar1 = *(code **)(param_1 + 0x158);
  pcVar2 = *(code **)(param_1 + 0x160);
  pcVar13 = *(code **)(param_1 + 0x150);
  *(ulong *)(param_1 + 0x38) = uVar7;
  if (*(int *)(param_1 + 0x174) != 0) {
    (*pcVar13)(param_1 + 0x40,param_1 + 0x50);
    *(undefined4 *)(param_1 + 0x174) = 0;
  }
  uVar7 = (ulong)*(uint *)(param_1 + 0x170);
  if (*(uint *)(param_1 + 0x170) != 0) {
    if (param_5 == 0) goto LAB_1002e99b4;
    lVar11 = param_1 + 0x40;
    puVar8 = param_4;
    puVar9 = param_3;
    uVar10 = param_5;
    do {
      param_3 = (ulong *)((long)puVar9 + 1);
      uVar5 = *puVar9;
      param_4 = (ulong *)((long)puVar8 + 1);
      *(byte *)puVar8 = *(byte *)(param_1 + 0x10 + uVar7) ^ (byte)uVar5;
      *(byte *)(lVar11 + uVar7) = *(byte *)(lVar11 + uVar7) ^ (byte)uVar5;
      param_5 = uVar10 - 1;
      uVar12 = (int)uVar7 + 1U & 0xf;
      uVar7 = (ulong)uVar12;
      if (uVar12 == 0) break;
      bVar6 = uVar10 != 1;
      puVar8 = param_4;
      puVar9 = param_3;
      uVar10 = param_5;
    } while (bVar6);
    if (uVar12 != 0) goto LAB_1002e99b4;
    (*pcVar13)(lVar11,param_1 + 0x50);
  }
  uVar12 = (*(uint *)(param_1 + 0xc) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 0xc) & 0xff00ff) << 8
  ;
  uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
  for (; 0xbff < param_5; param_5 = param_5 - 0xc00) {
    (*pcVar1)(param_1 + 0x40,param_1 + 0x50,param_3,0xc00);
    lVar11 = 0xc00;
    do {
      (*pcVar2)(param_1,param_1 + 0x10,param_2);
      uVar12 = uVar12 + 1;
      uVar4 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
      *(uint *)(param_1 + 0xc) = uVar4 >> 0x10 | uVar4 << 0x10;
      *param_4 = *(ulong *)(param_1 + 0x10) ^ *param_3;
      param_4[1] = *(ulong *)(param_1 + 0x18) ^ param_3[1];
      param_4 = param_4 + 2;
      param_3 = param_3 + 2;
      lVar11 = lVar11 + -0x10;
    } while (lVar11 != 0);
  }
  if ((param_5 & 0xff0) != 0) {
    (*pcVar1)(param_1 + 0x40,param_1 + 0x50,param_3,param_5 & 0xff0);
    do {
      (*pcVar2)(param_1,param_1 + 0x10,param_2);
      uVar12 = uVar12 + 1;
      uVar4 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
      *(uint *)(param_1 + 0xc) = uVar4 >> 0x10 | uVar4 << 0x10;
      *param_4 = *(ulong *)(param_1 + 0x10) ^ *param_3;
      param_4[1] = *(ulong *)(param_1 + 0x18) ^ param_3[1];
      param_4 = param_4 + 2;
      param_3 = param_3 + 2;
      param_5 = param_5 - 0x10;
    } while (0xf < param_5);
  }
  if (param_5 == 0) {
    uVar7 = 0;
  }
  else {
    (*pcVar2)(param_1,param_1 + 0x10,param_2);
    uVar7 = 0;
    uVar12 = (uVar12 + 1 & 0xff00ff00) >> 8 | (uVar12 + 1 & 0xff00ff) << 8;
    *(uint *)(param_1 + 0xc) = uVar12 >> 0x10 | uVar12 << 0x10;
    do {
      bVar3 = *(byte *)((long)param_3 + (uVar7 & 0xffffffff));
      *(byte *)(param_1 + 0x40 + (uVar7 & 0xffffffff)) =
           *(byte *)(param_1 + 0x40 + (uVar7 & 0xffffffff)) ^ bVar3;
      *(byte *)((long)param_4 + (uVar7 & 0xffffffff)) =
           *(byte *)(param_1 + 0x10 + (uVar7 & 0xffffffff)) ^ bVar3;
      uVar7 = uVar7 + 1;
    } while (param_5 != uVar7);
  }
LAB_1002e99b4:
  *(int *)(param_1 + 0x170) = (int)uVar7;
  return 1;
}

