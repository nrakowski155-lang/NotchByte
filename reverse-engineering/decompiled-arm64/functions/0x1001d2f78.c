// rea decompile_all
// name: FUN_1001d2f78
// address: 0x1001d2f78
// body: available
// range: 0x1001d2f78-0x1001d316f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_1001d2f78(uint *param_1,uint param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  code *UNRECOVERED_JUMPTABLE;
  ulong *puVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  
  lVar13 = *(long *)(param_3 + 0x10);
  lVar14 = *(long *)(lVar13 + -8);
  uVar9 = *(uint *)(lVar14 + 0x54);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),lVar13,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar8 = *(long *)(lVar6 + -8);
  uVar4 = *(uint *)(lVar8 + 0x54);
  uVar3 = uVar9;
  if (uVar9 <= uVar4) {
    uVar3 = uVar4;
  }
  uVar2 = uVar3;
  if (uVar3 < 0x80000000) {
    uVar2 = 0x7fffffff;
  }
  if (param_2 == 0) {
    return (uint *)0x0;
  }
  uVar10 = (ulong)*(byte *)(lVar8 + 0x50);
  if (param_2 < uVar2 || param_2 - uVar2 == 0) goto LAB_1001d30d4;
  lVar1 = (uVar10 + (*(long *)(lVar14 + 0x40) + 7U & 0xfffffffffffffff8) + 0x20 &
          (uVar10 ^ 0xffffffffffffffff)) + *(long *)(lVar8 + 0x40);
  uVar11 = (uint)lVar1;
  uVar5 = uVar11 << 3;
  if (uVar11 < 4) {
    uVar12 = ((param_2 - uVar2) + ~(-1 << (ulong)(uVar5 & 0x1f)) >> (ulong)(uVar5 & 0x1f)) + 1;
    if (uVar12 >> 0x10 == 0) {
      if (uVar12 < 0x100) {
        if (uVar12 < 2) goto LAB_1001d30d4;
        goto LAB_1001d3024;
      }
      uVar12 = (uint)*(ushort *)((long)param_1 + lVar1);
    }
    else {
      uVar12 = *(uint *)((long)param_1 + lVar1);
    }
    if (uVar12 != 0) goto LAB_1001d3074;
  }
  else {
LAB_1001d3024:
    uVar12 = (uint)*(byte *)((long)param_1 + lVar1);
    if (*(byte *)((long)param_1 + lVar1) != 0) {
LAB_1001d3074:
      uVar3 = 0;
      if (uVar11 < 4) {
        uVar3 = uVar12 - 1 << (ulong)(uVar5 & 0x1f);
      }
      if (uVar11 == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = 4;
        if (uVar11 < 4) {
          uVar9 = uVar11;
        }
        if ((int)uVar9 < 3) {
          if (uVar9 == 1) {
            uVar9 = (uint)(byte)*param_1;
          }
          else {
            uVar9 = (uint)(ushort)*param_1;
          }
        }
        else if (uVar9 == 3) {
          uVar9 = (uint)(uint3)*param_1;
        }
        else {
          uVar9 = *param_1;
        }
      }
      return (uint *)(ulong)(uVar2 + (uVar9 | uVar3) + 1);
    }
  }
LAB_1001d30d4:
  if (uVar9 == uVar2) {
    UNRECOVERED_JUMPTABLE = *(code **)(lVar14 + 0x30);
    lVar6 = lVar13;
    uVar4 = uVar9;
  }
  else {
    puVar7 = (ulong *)((ulong)((long)param_1 + *(long *)(lVar14 + 0x40) + 7) & 0xfffffffffffffff8);
    if (-1 < (int)uVar3) {
      uVar10 = *puVar7;
      if (0xfffffffe < uVar10) {
        uVar10 = 0xffffffff;
      }
      return (uint *)(ulong)((int)uVar10 + 1);
    }
    UNRECOVERED_JUMPTABLE = *(code **)(lVar8 + 0x30);
    param_1 = (uint *)((long)puVar7 + uVar10 + 0x20 & ~uVar10);
  }
                    /* WARNING: Could not recover jumptable at 0x0001001d3140. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,uVar4,lVar6);
  return param_1;
}

