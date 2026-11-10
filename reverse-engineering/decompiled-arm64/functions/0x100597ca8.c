// rea decompile_all
// name: FUN_100597ca8
// address: 0x100597ca8
// body: available
// range: 0x100597ca8-0x100597e1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100597ca8(long *param_1,ulong param_2,ulong param_3,long param_4)

{
  uint uVar1;
  byte *pbVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  uint uVar5;
  long lVar6;
  byte *pbVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong uVar14;
  undefined1 auVar15 [16];
  
  lVar6 = param_1[1];
  if (lVar6 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    puVar12 = (ulong *)*param_1;
    do {
      uVar11 = *puVar12 >> 0x20;
      uVar9 = ((*puVar12 & 0xffffffff) << 3 ^ uVar11) * -0x622015f714c7d297;
      uVar9 = (uVar11 ^ uVar9 >> 0x2f ^ uVar9) * -0x622015f714c7d297;
      uVar8 = uVar8 * 0x40 + (uVar8 >> 2) + (uVar9 ^ uVar9 >> 0x2f) * -0x622015f714c7d297 +
              0x9e3779b9 ^ uVar8;
      lVar6 = lVar6 + -1;
      puVar12 = puVar12 + 1;
    } while (lVar6 != 0);
  }
  pbVar7 = (byte *)(param_2 & 0xfffffffffffffffc);
  uVar9 = 4;
  if (((param_2 & 3) != 0) && (pbVar7 != (byte *)0x0)) {
    uVar9 = (ulong)*pbVar7;
  }
  uVar1 = (uint)param_2 & 3;
  pbVar2 = (byte *)0x0;
  if ((param_2 & 3) != 0) {
    pbVar2 = pbVar7;
  }
  do {
    uVar8 = uVar8 & ~(-1L << (uVar9 & 0x3f));
    if (uVar8 < 2) {
      uVar8 = 1;
    }
    if (uVar1 == 1 || (param_2 & 3) == 0) {
      if ((param_2 & 3) != 0) {
        uVar5 = (uint)pbVar2[uVar8];
        goto joined_r0x000100597dac;
      }
      uVar11 = param_2 >> ((uVar8 & 0xf) << 2);
      uVar5 = (uint)uVar11 & 0xf;
      if ((uVar11 & 0xf) == 0) goto LAB_100597e10;
    }
    else {
      if (uVar1 == 2) {
        uVar5 = (uint)*(ushort *)(pbVar2 + uVar8 * 2);
      }
      else {
        uVar5 = *(uint *)(pbVar2 + uVar8 * 4);
      }
joined_r0x000100597dac:
      if (uVar5 == 0) {
LAB_100597e10:
        auVar3._8_8_ = 0;
        auVar3._0_8_ = uVar8 & 0xffffffff;
        return auVar3 << 0x40;
      }
    }
    uVar11 = (ulong)(uVar5 - 1);
    if (uVar11 < param_3) {
      puVar12 = *(ulong **)(param_4 + uVar11 * 8);
      uVar10 = param_1[1];
      if (uVar10 == *puVar12) {
        if (uVar10 == 0) {
LAB_100597e04:
          auVar15._8_8_ = 0;
          auVar15._0_8_ = param_4 + uVar11 * 8;
          return auVar15;
        }
        uVar13 = 0;
        uVar14 = 1;
        while (*(ulong *)(*param_1 + uVar13 * 8) == puVar12[uVar13 + 1]) {
          bVar4 = uVar10 == uVar14;
          uVar13 = uVar14;
          uVar14 = (ulong)((int)uVar14 + 1);
          if (bVar4) goto LAB_100597e04;
        }
      }
    }
    uVar8 = uVar8 + 1;
  } while( true );
}

