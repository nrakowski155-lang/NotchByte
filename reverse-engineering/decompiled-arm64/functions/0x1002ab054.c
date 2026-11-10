// rea decompile_all
// name: FUN_1002ab054
// address: 0x1002ab054
// body: available
// range: 0x1002ab054-0x1002ab17b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002ab054(long param_1,undefined1 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  uint uVar7;
  uint *puVar8;
  byte bVar9;
  ulong uVar10;
  uint *puVar11;
  long lVar12;
  byte *pbVar13;
  char cVar14;
  uint *puVar15;
  
  puVar15 = *(uint **)(param_1 + 0x10);
  FUN_1002d422c();
  puVar8 = puVar15 + 1;
  *(undefined1 *)puVar8 = 0;
  uVar4 = *puVar15;
  uVar7 = (uint)param_1;
  uVar1 = uVar7;
  if (0x7f < (int)uVar7) {
    uVar1 = 0x80;
  }
  uVar10 = (ulong)uVar1;
  uVar2 = uVar4;
  if (0x3ff < uVar4) {
    uVar2 = 0x400;
  }
  uVar3 = 0x400;
  if (0 < (int)uVar4) {
    uVar3 = uVar2;
  }
  puVar11 = puVar8;
  if (0 < (int)uVar7) {
    do {
      *(undefined1 *)puVar11 = *param_2;
      uVar10 = uVar10 - 1;
      puVar11 = (uint *)((long)puVar11 + 1);
      param_2 = param_2 + 1;
    } while (uVar10 != 0);
    if (0x7f < (int)uVar7) goto LAB_1002ab0f8;
  }
  cVar14 = *(char *)((long)puVar8 + (long)(int)uVar1 + -1);
  uVar10 = (ulong)(0x80 - uVar1);
  puVar11 = puVar8;
  do {
    cVar14 = (&DAT_100630740)[(byte)((char)*puVar11 + cVar14)];
    *(char *)((long)puVar11 + (long)(int)uVar7) = cVar14;
    puVar11 = (uint *)((long)puVar11 + 1);
    uVar10 = uVar10 - 1;
  } while (uVar10 != 0);
LAB_1002ab0f8:
  uVar1 = uVar3 + 7 >> 3;
  lVar5 = -(ulong)(uVar3 + 7 >> 3);
  lVar12 = lVar5 + 0x80;
  bVar9 = (&DAT_100630740)
          [(ulong)(0xff >> (ulong)(-uVar3 & 7)) & (ulong)*(byte *)((long)puVar8 + lVar12)];
  *(byte *)((long)puVar8 + lVar12) = bVar9;
  if (uVar1 != 0x80) {
    lVar12 = -lVar12;
    pbVar13 = (byte *)((long)puVar15 + lVar5 + 0x83);
    do {
      bVar9 = (&DAT_100630740)[pbVar13[uVar1] ^ bVar9];
      *pbVar13 = bVar9;
      bVar6 = lVar12 != -1;
      lVar12 = lVar12 + 1;
      pbVar13 = pbVar13 + -1;
    } while (bVar6);
  }
  lVar12 = 0;
  do {
    uVar10 = lVar12 + 0x7f;
    lVar12 = lVar12 + -2;
  } while (1 < uVar10);
  return 1;
}

