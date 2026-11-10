// rea decompile_all
// name: FUN_1002402a0
// address: 0x1002402a0
// body: available
// range: 0x1002402a0-0x10024054b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1002402a0(byte *param_1,uint param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  
  uVar7 = *(undefined8 *)(param_3 + 0x10);
  uVar13 = *(undefined8 *)(param_3 + 0x18);
  uVar12 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,uVar13,uVar7,0x10068af34,&TargetProtocolRequirement_10068af44);
  _swift_getAssociatedConformanceWitness
            (uVar13,uVar7,uVar12,0x10068af34,&TargetProtocolRequirement_10068af3c);
  lVar14 = 0;
  _swift_getAssociatedTypeWitness(0,uVar13,uVar12,0x10068b040,&TargetProtocolRequirement_10068b068);
  lVar20 = *(long *)(lVar14 + -8);
  uVar11 = *(uint *)(lVar20 + 0x54);
  uVar3 = uVar11;
  if (uVar11 < 0xfe) {
    uVar3 = 0xfd;
  }
  uVar3 = uVar3 - 1;
  _swift_getAssociatedConformanceWitness
            (uVar13,uVar12,lVar14,0x10068b040,&TargetProtocolRequirement_10068b048);
  lVar15 = 0;
  _swift_getAssociatedTypeWitness(0,uVar13,lVar14,0x10068b0fc,&TargetProtocolRequirement_10068b114);
  lVar17 = *(long *)(lVar15 + -8);
  uVar8 = *(uint *)(lVar17 + 0x54);
  uVar4 = uVar8;
  if (uVar8 <= uVar3) {
    uVar4 = uVar3;
  }
  if (uVar4 < 0x80000000) {
    uVar4 = 0x7fffffff;
  }
  if (param_2 == 0) {
    return 0;
  }
  uVar18 = (ulong)*(byte *)(lVar20 + 0x50);
  uVar19 = (ulong)*(byte *)(lVar17 + 0x50);
  uVar16 = (uVar18 + 1 & (uVar18 ^ 0xffffffffffffffff)) + *(long *)(lVar20 + 0x40) + uVar19;
  lVar2 = (uVar19 + 1 & (uVar19 ^ 0xffffffffffffffff)) + *(long *)(lVar17 + 0x40);
  if (uVar4 < param_2) {
    uVar1 = ((uVar16 & (uVar19 ^ 0xffffffffffffffff)) + lVar2 & 0xfffffffffffffff8) + 0x18;
    uVar10 = 2;
    uVar6 = uVar10;
    if ((uVar1 & 0xfffffff8) == 0) {
      uVar6 = (param_2 - uVar4) + 1;
    }
    if (0xffff < uVar6) {
      uVar10 = 4;
    }
    if (uVar6 < 0x100) {
      uVar10 = 1;
    }
    uVar5 = 0;
    if (1 < uVar6) {
      uVar5 = uVar10;
    }
    if (uVar5 < 2) {
      if ((uVar5 != 0) && (uVar10 = (uint)param_1[uVar1], param_1[uVar1] != 0)) goto LAB_100240450;
    }
    else if (uVar5 == 2) {
      uVar10 = (uint)*(ushort *)(param_1 + uVar1);
      if (*(ushort *)(param_1 + uVar1) != 0) {
LAB_100240450:
        iVar9 = uVar10 - 1;
        if ((uVar1 & 0xfffffff8) != 0) {
          iVar9 = *(int *)param_1;
        }
        return (ulong)(uVar4 + iVar9 + 1);
      }
    }
    else {
      uVar10 = *(uint *)(param_1 + uVar1);
      if (uVar10 != 0) goto LAB_100240450;
    }
  }
  if (uVar3 == uVar4) {
    if (uVar11 < 0xfe) {
      uVar11 = 0;
      if (2 < *param_1) {
        uVar11 = *param_1 - 2;
      }
    }
    else {
      uVar16 = (ulong)(param_1 + uVar18 + 1) & ~uVar18;
      (**(code **)(lVar20 + 0x30))(uVar16,uVar11,lVar14);
      uVar11 = (uint)uVar16;
    }
    uVar3 = 0;
    if (1 < uVar11) {
      uVar3 = uVar11 - 1;
    }
  }
  else {
    uVar16 = (ulong)(param_1 + uVar16) & ~uVar19;
    if (uVar8 == uVar4) {
      uVar16 = uVar19 + 1 + uVar16 & ~uVar19;
                    /* WARNING: Could not recover jumptable at 0x0001002404cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar17 + 0x30))(uVar16,uVar8,lVar15);
      return uVar16;
    }
    uVar16 = *(ulong *)((uVar16 + lVar2 & 0xfffffffffffffff8) + 0x10);
    if (0xfffffffe < uVar16) {
      uVar16 = 0xffffffff;
    }
    uVar3 = (int)uVar16 + 1;
  }
  return (ulong)uVar3;
}

