// rea decompile_all
// name: FUN_1002246f4
// address: 0x1002246f4
// body: available
// range: 0x1002246f4-0x1002248c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_1002246f4(int *param_1,uint param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  code *UNRECOVERED_JUMPTABLE;
  long lVar10;
  ulong *puVar11;
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  long lVar15;
  
  lVar5 = *(long *)(param_3 + 0x10);
  lVar15 = *(long *)(lVar5 + -8);
  uVar6 = *(uint *)(lVar15 + 0x54);
  lVar9 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x18),lVar5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar10 = *(long *)(lVar9 + -8);
  uVar7 = *(uint *)(lVar10 + 0x54);
  uVar1 = uVar6;
  if (uVar6 <= uVar7) {
    uVar1 = uVar7;
  }
  uVar2 = uVar1;
  if (uVar1 < 0x80000000) {
    uVar2 = 0x7fffffff;
  }
  if (param_2 == 0) {
    return (int *)0x0;
  }
  uVar13 = (ulong)*(byte *)(lVar10 + 0x50);
  uVar12 = uVar13 | 7;
  if (uVar2 < param_2) {
    uVar13 = (uVar12 + (*(long *)(lVar15 + 0x40) + 7U & 0xfffffffffffffff8) + 0x19 &
             (uVar12 ^ 0xffffffffffffffff)) +
             (*(long *)(lVar10 + 0x40) +
              (*(long *)(lVar10 + 0x40) + uVar13 & (uVar13 ^ 0xffffffffffffffff)) + 7 &
             0xfffffffffffffff8) + 0x10;
    uVar14 = 2;
    uVar4 = uVar14;
    if ((uVar13 & 0xfffffff8) == 0) {
      uVar4 = (param_2 - uVar2) + 1;
    }
    if (0xffff < uVar4) {
      uVar14 = 4;
    }
    if (uVar4 < 0x100) {
      uVar14 = 1;
    }
    uVar3 = 0;
    if (1 < uVar4) {
      uVar3 = uVar14;
    }
    if (uVar3 < 2) {
      if ((uVar3 != 0) &&
         (uVar14 = (uint)*(byte *)((long)param_1 + uVar13), *(byte *)((long)param_1 + uVar13) != 0))
      goto LAB_100224810;
    }
    else if (uVar3 == 2) {
      uVar14 = (uint)*(ushort *)((long)param_1 + uVar13);
      if (*(ushort *)((long)param_1 + uVar13) != 0) {
LAB_100224810:
        iVar8 = uVar14 - 1;
        if ((uVar13 & 0xfffffff8) != 0) {
          iVar8 = *param_1;
        }
        return (int *)(ulong)(uVar2 + iVar8 + 1);
      }
    }
    else {
      uVar14 = *(uint *)((long)param_1 + uVar13);
      if (uVar14 != 0) goto LAB_100224810;
    }
  }
  if (uVar6 == uVar2) {
    UNRECOVERED_JUMPTABLE = *(code **)(lVar15 + 0x30);
    lVar9 = lVar5;
    uVar7 = uVar6;
  }
  else {
    puVar11 = (ulong *)((long)param_1 + *(long *)(lVar15 + 0x40) + 7 & 0xfffffffffffffff8);
    if (-1 < (int)uVar1) {
      uVar12 = *puVar11;
      if (0xfffffffe < uVar12) {
        uVar12 = 0xffffffff;
      }
      return (int *)(ulong)((int)uVar12 + 1);
    }
    UNRECOVERED_JUMPTABLE = *(code **)(lVar10 + 0x30);
    param_1 = (int *)((long)puVar11 + uVar12 + 0x19 & ~uVar12);
  }
                    /* WARNING: Could not recover jumptable at 0x0001002248a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,uVar7,lVar9);
  return param_1;
}

