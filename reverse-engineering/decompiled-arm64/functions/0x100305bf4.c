// rea decompile_all
// name: FUN_100305bf4
// address: 0x100305bf4
// body: available
// range: 0x100305bf4-0x100305c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100305bf4(long param_1,ulong *param_2,ulong param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong uVar11;
  
  puVar1 = (uint *)(param_1 + ((ulong)(uint)-(int)param_1 & 0x3f));
  if (((ulong)puVar1 & 0x3f) == 0) {
    uVar11 = *(ulong *)((long)param_2 + 4);
    uVar5 = *(uint *)((long)param_2 + 0xc);
    uVar6 = param_2[1];
    uVar2 = (uint)(*param_2 >> 0x1a) & 0x3ffff03;
    *puVar1 = (uint)*param_2 & 0x3ffffff;
    puVar1[1] = uVar2;
    uVar3 = (uint)(uVar11 >> 0x14) & 0x3ffc0ff;
    uVar4 = (uint)(uVar6 >> 0xe) & 0x3f03fff;
    puVar1[2] = uVar3;
    puVar1[3] = uVar4;
    uVar5 = uVar5 >> 8 & 0xfffff;
    puVar1[4] = uVar5;
    puVar1[5] = uVar2 * 5;
    puVar1[6] = uVar3 * 5;
    puVar1[7] = uVar4 * 5;
    puVar1[8] = uVar5 * 5;
    puVar1[0x12] = 0;
    puVar1[0x13] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xd] = 0;
    uVar11 = param_2[2];
    *(ulong *)(puVar1 + 0x16) = param_2[3];
    *(ulong *)(puVar1 + 0x14) = uVar11;
    return;
  }
  FUN_10032f51c();
  uVar11 = param_1 + ((ulong)(uint)-(int)param_1 & 0x3f);
  if ((uVar11 & 0x3f) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_10032f540();
  }
  if (param_3 != 0) {
    lVar8 = *(long *)(uVar11 + 0x48);
    if (lVar8 != 0) {
      lVar7 = 0x10;
      uVar6 = 0x10U - lVar8;
      if (param_3 <= 0x10U - lVar8) {
        uVar6 = param_3;
      }
      if (lVar8 != 0x10) {
        lVar8 = uVar11 + 0x38;
        uVar9 = uVar6;
        puVar10 = param_2;
        if (uVar6 < 2) {
          uVar9 = 1;
        }
        do {
          *(char *)(lVar8 + *(long *)(uVar11 + 0x48)) = (char)*puVar10;
          lVar8 = lVar8 + 1;
          uVar9 = uVar9 - 1;
          puVar10 = (ulong *)((long)puVar10 + 1);
        } while (uVar9 != 0);
        lVar7 = *(long *)(uVar11 + 0x48);
      }
      *(ulong *)(uVar11 + 0x48) = lVar7 + uVar6;
      param_3 = param_3 - uVar6;
      param_2 = (ulong *)((long)param_2 + uVar6);
      if (lVar7 + uVar6 == 0x10) {
        FUN_100305d8c(uVar11,uVar11 + 0x38,0x10);
        *(undefined8 *)(uVar11 + 0x48) = 0;
      }
    }
    if (0xf < param_3) {
      FUN_100305d8c(uVar11,param_2,param_3 & 0xfffffffffffffff0);
      param_2 = (ulong *)((long)param_2 + (param_3 & 0xfffffffffffffff0));
      param_3 = param_3 & 0xf;
    }
    if (param_3 != 0) {
      uVar6 = 0;
      do {
        *(undefined1 *)(uVar11 + 0x38 + uVar6) = *(undefined1 *)((long)param_2 + uVar6);
        uVar6 = uVar6 + 1;
      } while (param_3 != uVar6);
      *(ulong *)(uVar11 + 0x48) = param_3;
    }
  }
  return;
}

