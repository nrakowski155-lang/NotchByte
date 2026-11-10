// rea decompile_all
// name: FUN_100497c30
// address: 0x100497c30
// body: available
// range: 0x100497c30-0x100497e3f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100497c30(uint *param_1,uint param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  IndexSet IVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  
  IVar5 = Foundation::IndexSet::typeMetadataAccessor();
  lVar13 = *(long *)(IVar5.unknown + -8);
  uVar10 = *(uint *)(lVar13 + 0x54);
  uVar8 = 0;
  if (uVar10 != 0) {
    uVar8 = uVar10 - 1;
  }
  lVar14 = *(long *)(*(long *)(param_3 + 0x10) + -8);
  uVar3 = *(uint *)(lVar14 + 0x54);
  uVar2 = uVar8;
  if (uVar8 <= uVar3) {
    uVar2 = uVar3;
  }
  uVar9 = uVar2;
  if (uVar2 < 0xff) {
    uVar9 = 0xfe;
  }
  lVar11 = *(long *)(lVar13 + 0x40);
  if (uVar10 == 0) {
    lVar11 = lVar11 + 1;
  }
  if (param_2 == 0) {
    return 0;
  }
  uVar12 = (ulong)*(byte *)(lVar13 + 0x50);
  uVar15 = (ulong)*(byte *)(lVar14 + 0x50);
  if (uVar9 <= param_2 && param_2 - uVar9 != 0) {
    lVar1 = (*(long *)(lVar14 + 0x40) + uVar15 +
             (uVar15 + 1 + lVar11 + (uVar12 + 8 & (uVar12 ^ 0xffffffffffffffff)) &
             (uVar15 ^ 0xffffffffffffffff)) & (uVar15 ^ 0xffffffffffffffff)) +
            *(long *)(lVar14 + 0x40);
    uVar6 = (uint)lVar1;
    uVar4 = uVar6 << 3;
    if (uVar6 < 4) {
      uVar7 = ((param_2 - uVar9) + ~(-1 << (ulong)(uVar4 & 0x1f)) >> (ulong)(uVar4 & 0x1f)) + 1;
      if ((uVar7 & 0xffff0000) == 0) {
        if (uVar7 < 0x100) {
          if (1 < uVar7) goto LAB_100497cdc;
        }
        else {
          uVar7 = (uint)*(ushort *)((long)param_1 + lVar1);
          if (*(ushort *)((long)param_1 + lVar1) != 0) goto LAB_100497d24;
        }
      }
      else {
        uVar7 = *(uint *)((long)param_1 + lVar1);
        if (uVar7 != 0) goto LAB_100497d24;
      }
    }
    else {
LAB_100497cdc:
      uVar7 = (uint)*(byte *)((long)param_1 + lVar1);
      if (*(byte *)((long)param_1 + lVar1) != 0) {
LAB_100497d24:
        uVar8 = 0;
        if (uVar6 < 4) {
          uVar8 = uVar7 - 1 << (ulong)(uVar4 & 0x1f);
        }
        if (uVar6 == 0) {
          uVar10 = 0;
        }
        else {
          uVar10 = 4;
          if (uVar6 < 4) {
            uVar10 = uVar6;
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
            uVar10 = *param_1;
          }
        }
        uVar9 = uVar9 + (uVar10 | uVar8);
        goto LAB_100497e2c;
      }
    }
  }
  uVar12 = (ulong)((long)param_1 + uVar12 + 8) & ~uVar12;
  if (uVar8 == uVar9) {
    if (1 < uVar10) {
      (**(code **)(lVar13 + 0x30))(uVar12,uVar10,IVar5.unknown);
      uVar8 = 0;
      if (1 < (uint)uVar12) {
        uVar8 = (uint)uVar12 - 1;
      }
      return (ulong)uVar8;
    }
  }
  else {
    if (0xfe < uVar2) {
      uVar12 = (ulong)((byte *)(uVar12 + lVar11) + uVar15 + 1) & ~uVar15;
                    /* WARNING: Could not recover jumptable at 0x000100497e04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar14 + 0x30))(uVar12,uVar3);
      return uVar12;
    }
    uVar8 = (uint)*(byte *)(uVar12 + lVar11);
    if (1 < uVar8) {
      uVar9 = uVar8 + 0x7ffffffe & 0x7fffffff;
LAB_100497e2c:
      return (ulong)(uVar9 + 1);
    }
  }
  return 0;
}

