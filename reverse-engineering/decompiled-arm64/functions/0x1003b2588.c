// rea decompile_all
// name: FUN_1003b2588
// address: 0x1003b2588
// body: available
// range: 0x1003b2588-0x1003b27a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1003b2588(ulong *param_1,uint param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  Date DVar7;
  uint uVar8;
  code *UNRECOVERED_JUMPTABLE;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  undefined *puVar16;
  long lVar17;
  
  puVar16 = *(undefined **)(param_3 + 0x10);
  lVar17 = *(long *)(puVar16 + -8);
  uVar10 = *(uint *)(lVar17 + 0x54);
  DVar7 = Foundation::Date::typeMetadataAccessor();
  lVar9 = *(long *)(DVar7.unknown + -8);
  uVar5 = *(uint *)(lVar9 + 0x54);
  uVar4 = uVar10;
  if (uVar10 <= uVar5) {
    uVar4 = uVar5;
  }
  uVar2 = uVar4;
  if (uVar4 < 0xff) {
    uVar2 = 0xfe;
  }
  uVar3 = uVar4;
  if (uVar4 < 0x80000000) {
    uVar3 = 0x7fffffff;
  }
  if (param_2 == 0) {
    return 0;
  }
  uVar12 = (ulong)*(byte *)(lVar17 + 0x50);
  uVar11 = (ulong)*(byte *)(lVar9 + 0x50);
  uVar15 = (ulong)(*(byte *)(lVar9 + 0x50) | *(byte *)(lVar17 + 0x50));
  uVar13 = uVar15 | 7;
  if (param_2 < uVar3 || param_2 - uVar3 == 0) goto LAB_1003b26fc;
  lVar1 = *(long *)(lVar9 + 0x40) +
          ~((-uVar15 - 9 | uVar13) +
           (((-uVar12 - 2 | uVar12) - *(long *)(lVar17 + 0x40) | 7) - (uVar11 + 0x10) | uVar11));
  uVar14 = (uint)lVar1;
  uVar6 = uVar14 << 3;
  if (uVar14 < 4) {
    uVar8 = ((param_2 - uVar3) + ~(-1 << (ulong)(uVar6 & 0x1f)) >> (ulong)(uVar6 & 0x1f)) + 1;
    if (uVar8 >> 0x10 == 0) {
      if (uVar8 < 0x100) {
        if (uVar8 < 2) goto LAB_1003b26fc;
        goto LAB_1003b264c;
      }
      uVar8 = (uint)*(ushort *)((long)param_1 + lVar1);
    }
    else {
      uVar8 = *(uint *)((long)param_1 + lVar1);
    }
    if (uVar8 != 0) goto LAB_1003b269c;
  }
  else {
LAB_1003b264c:
    uVar8 = (uint)*(byte *)((long)param_1 + lVar1);
    if (*(byte *)((long)param_1 + lVar1) != 0) {
LAB_1003b269c:
      uVar4 = 0;
      if (uVar14 < 4) {
        uVar4 = uVar8 - 1 << (ulong)(uVar6 & 0x1f);
      }
      if (uVar14 == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = 4;
        if (uVar14 < 4) {
          uVar10 = uVar14;
        }
        if ((int)uVar10 < 3) {
          if (uVar10 == 1) {
            uVar10 = (uint)(byte)*param_1;
          }
          else {
            uVar10 = (uint)(ushort)*param_1;
          }
        }
        else if (uVar10 == 3) {
          uVar10 = (uint)(uint3)*param_1;
        }
        else {
          uVar10 = (uint)*param_1;
        }
      }
      return (ulong)(uVar3 + (uVar10 | uVar4) + 1);
    }
  }
LAB_1003b26fc:
  if (-1 < (int)uVar4) {
    uVar11 = *param_1;
    if (0xfffffffe < uVar11) {
      uVar11 = 0xffffffff;
    }
    return (ulong)((int)uVar11 + 1);
  }
  uVar12 = uVar12 + ((ulong)((long)param_1 + uVar13 + 8) & ~uVar13) + 1 & ~uVar12;
  if (uVar10 == uVar2) {
    UNRECOVERED_JUMPTABLE = *(code **)(lVar17 + 0x30);
    DVar7.unknown = puVar16;
    uVar5 = uVar10;
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(lVar9 + 0x30);
    uVar12 = uVar11 + 0x10 + (uVar12 + *(long *)(lVar17 + 0x40) & 0xfffffffffffffff8) & ~uVar11;
  }
                    /* WARNING: Could not recover jumptable at 0x0001003b2778. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar12,uVar5,DVar7.unknown);
  return uVar12;
}

