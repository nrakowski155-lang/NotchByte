// rea decompile_all
// name: FUN_1003b305c
// address: 0x1003b305c
// body: available
// range: 0x1003b305c-0x1003b3243 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1003b305c(uint *param_1,uint param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  Date DVar6;
  code *UNRECOVERED_JUMPTABLE;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  undefined *puVar13;
  long lVar14;
  
  puVar13 = *(undefined **)(param_3 + 0x10);
  lVar14 = *(long *)(puVar13 + -8);
  uVar8 = *(uint *)(lVar14 + 0x54);
  DVar6 = Foundation::Date::typeMetadataAccessor();
  lVar7 = *(long *)(DVar6.unknown + -8);
  uVar4 = *(uint *)(lVar7 + 0x54);
  uVar3 = uVar8;
  if (uVar8 <= uVar4) {
    uVar3 = uVar4;
  }
  uVar2 = uVar3;
  if (uVar3 < 0xff) {
    uVar2 = 0xfe;
  }
  if (param_2 == 0) {
    return 0;
  }
  uVar10 = (ulong)*(byte *)(lVar14 + 0x50);
  uVar9 = (ulong)*(byte *)(lVar7 + 0x50);
  if (param_2 < uVar2 || param_2 - uVar2 == 0) goto LAB_1003b31a8;
  lVar1 = *(long *)(lVar7 + 0x40) +
          (uVar9 + 0x10 +
           ((uVar10 + 1 & (uVar10 ^ 0xffffffffffffffff)) + *(long *)(lVar14 + 0x40) &
           0xfffffffffffffff8) & (uVar9 ^ 0xffffffffffffffff)) + 1;
  uVar11 = (uint)lVar1;
  uVar5 = uVar11 << 3;
  if (uVar11 < 4) {
    uVar12 = ((param_2 - uVar2) + ~(-1 << (ulong)(uVar5 & 0x1f)) >> (ulong)(uVar5 & 0x1f)) + 1;
    if (uVar12 >> 0x10 == 0) {
      if (uVar12 < 0x100) {
        if (uVar12 < 2) goto LAB_1003b31a8;
        goto LAB_1003b30f8;
      }
      uVar12 = (uint)*(ushort *)((long)param_1 + lVar1);
    }
    else {
      uVar12 = *(uint *)((long)param_1 + lVar1);
    }
    if (uVar12 != 0) goto LAB_1003b3148;
  }
  else {
LAB_1003b30f8:
    uVar12 = (uint)*(byte *)((long)param_1 + lVar1);
    if (*(byte *)((long)param_1 + lVar1) != 0) {
LAB_1003b3148:
      uVar3 = 0;
      if (uVar11 < 4) {
        uVar3 = uVar12 - 1 << (ulong)(uVar5 & 0x1f);
      }
      if (uVar11 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = 4;
        if (uVar11 < 4) {
          uVar8 = uVar11;
        }
        if ((int)uVar8 < 3) {
          if (uVar8 == 1) {
            uVar8 = (uint)(byte)*param_1;
          }
          else {
            uVar8 = (uint)(ushort)*param_1;
          }
        }
        else if (uVar8 == 3) {
          uVar8 = (uint)(uint3)*param_1;
        }
        else {
          uVar8 = *param_1;
        }
      }
      return (ulong)(uVar2 + (uVar8 | uVar3) + 1);
    }
  }
LAB_1003b31a8:
  if (uVar3 < 0xff) {
    uVar3 = 0;
    if (1 < (byte)*param_1) {
      uVar3 = (byte)*param_1 - 1;
    }
    return (ulong)uVar3;
  }
  uVar10 = (ulong)((long)param_1 + uVar10 + 1) & ~uVar10;
  if (uVar8 == uVar2) {
    UNRECOVERED_JUMPTABLE = *(code **)(lVar14 + 0x30);
    DVar6.unknown = puVar13;
    uVar4 = uVar8;
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(lVar7 + 0x30);
    uVar10 = uVar9 + 0x10 + (uVar10 + *(long *)(lVar14 + 0x40) & 0xfffffffffffffff8) & ~uVar9;
  }
                    /* WARNING: Could not recover jumptable at 0x0001003b3214. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar10,uVar4,DVar6.unknown);
  return uVar10;
}

