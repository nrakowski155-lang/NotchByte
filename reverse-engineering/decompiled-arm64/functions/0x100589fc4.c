// rea decompile_all
// name: FUN_100589fc4
// address: 0x100589fc4
// body: available
// range: 0x100589fc4-0x10058a1cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100589fc4(ulong *param_1,uint param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  DismissAction DVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  
  lVar12 = *(long *)(param_3 + 0x10);
  lVar13 = *(long *)(lVar12 + -8);
  uVar3 = *(uint *)(lVar13 + 0x54);
  uVar2 = uVar3;
  if (uVar3 < 0x80000000) {
    uVar2 = 0x7fffffff;
  }
  if (-1 < (int)uVar3) {
    uVar2 = 0x7fffffff;
  }
  DVar4 = SwiftUI::DismissAction::typeMetadataAccessor();
  uVar5 = *(ulong *)(*(long *)(DVar4.unknown + -8) + 0x40);
  if (uVar5 < 9) {
    uVar5 = 8;
  }
  if (param_2 == 0) {
    return 0;
  }
  uVar6 = (ulong)*(byte *)(lVar13 + 0x50);
  uVar8 = uVar6 | 7;
  if (param_2 < uVar2 || param_2 - uVar2 == 0) goto LAB_10058a138;
  uVar10 = (ulong)*(uint *)(*(long *)(DVar4.unknown + -8) + 0x50) & 0xf8 | 7;
  lVar1 = uVar5 + (uVar10 + ((*(long *)(lVar13 + 0x40) -
                             ((-uVar6 - 9 | uVar8) + (-uVar6 - 0x11 | uVar6))) + 7 &
                            0xfffffffffffffff8) + 0x10 & (uVar10 ^ 0xffffffffffffffff)) + 1;
  uVar9 = (uint)lVar1;
  uVar7 = uVar9 << 3;
  if (uVar9 < 4) {
    uVar11 = ((param_2 - uVar2) + ~(-1 << (ulong)(uVar7 & 0x1f)) >> (ulong)(uVar7 & 0x1f)) + 1;
    if (uVar11 >> 0x10 == 0) {
      if (uVar11 < 0x100) {
        if (uVar11 < 2) goto LAB_10058a138;
        goto LAB_10058a088;
      }
      uVar11 = (uint)*(ushort *)((long)param_1 + lVar1);
    }
    else {
      uVar11 = *(uint *)((long)param_1 + lVar1);
    }
    if (uVar11 != 0) goto LAB_10058a0d8;
  }
  else {
LAB_10058a088:
    uVar11 = (uint)*(byte *)((long)param_1 + lVar1);
    if (*(byte *)((long)param_1 + lVar1) != 0) {
LAB_10058a0d8:
      uVar3 = 0;
      if (uVar9 < 4) {
        uVar3 = uVar11 - 1 << (ulong)(uVar7 & 0x1f);
      }
      if (uVar9 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = 4;
        if (uVar9 < 4) {
          uVar7 = uVar9;
        }
        if ((int)uVar7 < 3) {
          if (uVar7 == 1) {
            uVar7 = (uint)(byte)*param_1;
          }
          else {
            uVar7 = (uint)(ushort)*param_1;
          }
        }
        else if (uVar7 == 3) {
          uVar7 = (uint)(uint3)*param_1;
        }
        else {
          uVar7 = (uint)*param_1;
        }
      }
      return (ulong)(uVar2 + (uVar7 | uVar3) + 1);
    }
  }
LAB_10058a138:
  if (uVar2 == 0x7fffffff) {
    uVar5 = *param_1;
    if (0xfffffffe < uVar5) {
      uVar5 = 0xffffffff;
    }
    return (ulong)((int)uVar5 + 1);
  }
  uVar5 = uVar6 + (((ulong)((long)param_1 + uVar8 + 8) & ~uVar8) + 0xf & 0xfffffffffffffff8) + 8 &
          ~uVar6;
                    /* WARNING: Could not recover jumptable at 0x00010058a1a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar13 + 0x30))(uVar5,uVar3,lVar12);
  return uVar5;
}

