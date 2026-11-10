// rea decompile_all
// name: FUN_1002e9538
// address: 0x1002e9538
// body: available
// range: 0x1002e9538-0x1002e979b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002e9538(long param_1,undefined8 param_2,ulong *param_3,ulong *param_4,ulong param_5)

{
  byte bVar1;
  code *pcVar2;
  code *pcVar3;
  uint uVar4;
  bool bVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  code *pcVar12;
  
  uVar6 = *(ulong *)(param_1 + 0x38) + param_5;
  if (0xfffffffe0 < uVar6) {
    return 0;
  }
  if (CARRY8(*(ulong *)(param_1 + 0x38),param_5)) {
    return 0;
  }
  pcVar2 = *(code **)(param_1 + 0x158);
  pcVar3 = *(code **)(param_1 + 0x160);
  pcVar12 = *(code **)(param_1 + 0x150);
  *(ulong *)(param_1 + 0x38) = uVar6;
  if (*(int *)(param_1 + 0x174) != 0) {
    (*pcVar12)(param_1 + 0x40,param_1 + 0x50);
    *(undefined4 *)(param_1 + 0x174) = 0;
  }
  uVar6 = (ulong)*(uint *)(param_1 + 0x170);
  if (*(uint *)(param_1 + 0x170) != 0) {
    if (param_5 == 0) goto LAB_1002e9774;
    lVar10 = param_1 + 0x40;
    puVar7 = param_3;
    puVar8 = param_4;
    uVar9 = param_5;
    do {
      param_3 = (ulong *)((long)puVar7 + 1);
      bVar1 = *(byte *)(param_1 + 0x10 + uVar6) ^ (byte)*puVar7;
      param_4 = (ulong *)((long)puVar8 + 1);
      *(byte *)puVar8 = bVar1;
      *(byte *)(lVar10 + uVar6) = *(byte *)(lVar10 + uVar6) ^ bVar1;
      param_5 = uVar9 - 1;
      uVar11 = (int)uVar6 + 1U & 0xf;
      uVar6 = (ulong)uVar11;
      if (uVar11 == 0) break;
      bVar5 = uVar9 != 1;
      puVar7 = param_3;
      puVar8 = param_4;
      uVar9 = param_5;
    } while (bVar5);
    if (uVar11 != 0) goto LAB_1002e9774;
    (*pcVar12)(lVar10,param_1 + 0x50);
  }
  uVar11 = (*(uint *)(param_1 + 0xc) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 0xc) & 0xff00ff) << 8
  ;
  uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
  for (; 0xbff < param_5; param_5 = param_5 - 0xc00) {
    lVar10 = -0xc00;
    do {
      (*pcVar3)(param_1,param_1 + 0x10,param_2);
      uVar11 = uVar11 + 1;
      uVar4 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
      *(uint *)(param_1 + 0xc) = uVar4 >> 0x10 | uVar4 << 0x10;
      *(ulong *)((long)param_4 + lVar10 + 0xc00) =
           *(ulong *)(param_1 + 0x10) ^ *(ulong *)((long)param_3 + lVar10 + 0xc00);
      *(ulong *)((long)param_4 + lVar10 + 0xc08) =
           *(ulong *)(param_1 + 0x18) ^ *(ulong *)((long)param_3 + lVar10 + 0xc08);
      lVar10 = lVar10 + 0x10;
    } while (lVar10 != 0);
    (*pcVar2)(param_1 + 0x40,param_1 + 0x50,param_4,0xc00);
    param_3 = param_3 + 0x180;
    param_4 = param_4 + 0x180;
  }
  uVar6 = param_5 & 0xff0;
  if (uVar6 != 0) {
    do {
      (*pcVar3)(param_1,param_1 + 0x10,param_2);
      uVar11 = uVar11 + 1;
      uVar4 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
      *(uint *)(param_1 + 0xc) = uVar4 >> 0x10 | uVar4 << 0x10;
      *param_4 = *(ulong *)(param_1 + 0x10) ^ *param_3;
      param_4[1] = *(ulong *)(param_1 + 0x18) ^ param_3[1];
      param_4 = param_4 + 2;
      param_3 = param_3 + 2;
      param_5 = param_5 - 0x10;
    } while (0xf < param_5);
    (*pcVar2)(param_1 + 0x40,param_1 + 0x50,(long)param_4 - uVar6,uVar6);
  }
  if (param_5 == 0) {
    uVar6 = 0;
  }
  else {
    (*pcVar3)(param_1,param_1 + 0x10,param_2);
    uVar6 = 0;
    uVar11 = (uVar11 + 1 & 0xff00ff00) >> 8 | (uVar11 + 1 & 0xff00ff) << 8;
    *(uint *)(param_1 + 0xc) = uVar11 >> 0x10 | uVar11 << 0x10;
    do {
      bVar1 = *(byte *)(param_1 + 0x10 + (uVar6 & 0xffffffff)) ^
              *(byte *)((long)param_3 + (uVar6 & 0xffffffff));
      *(byte *)((long)param_4 + (uVar6 & 0xffffffff)) = bVar1;
      *(byte *)(param_1 + 0x40 + (uVar6 & 0xffffffff)) =
           *(byte *)(param_1 + 0x40 + (uVar6 & 0xffffffff)) ^ bVar1;
      uVar6 = uVar6 + 1;
    } while (param_5 != uVar6);
  }
LAB_1002e9774:
  *(int *)(param_1 + 0x170) = (int)uVar6;
  return 1;
}

