// rea decompile_all
// name: FUN_10023f528
// address: 0x10023f528
// body: available
// range: 0x10023f528-0x10023f7d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_10023f528(byte *param_1,byte *param_2,long param_3)

{
  size_t sVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  byte bVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  
  uVar4 = *(undefined8 *)(param_3 + 0x10);
  uVar7 = *(undefined8 *)(param_3 + 0x18);
  uVar6 = 0xff;
  _swift_getAssociatedTypeWitness(0xff,uVar7,uVar4,0x10068af34,&TargetProtocolRequirement_10068af44)
  ;
  _swift_getAssociatedConformanceWitness
            (uVar7,uVar4,uVar6,0x10068af34,&TargetProtocolRequirement_10068af3c);
  lVar8 = 0;
  _swift_getAssociatedTypeWitness(0,uVar7,uVar6,0x10068b040,&TargetProtocolRequirement_10068b068);
  lVar19 = *(long *)(lVar8 + -8);
  uVar2 = *(uint *)(lVar19 + 0x50);
  uVar3 = *(uint *)(lVar19 + 0x54);
  uVar20 = (ulong)uVar2 & 0xff;
  sVar1 = (uVar20 + 1 & (uVar20 ^ 0xffffffffffffffff)) + *(long *)(lVar19 + 0x40);
  _swift_getAssociatedConformanceWitness
            (uVar7,uVar6,lVar8,0x10068b040,&TargetProtocolRequirement_10068b048);
  lVar9 = 0;
  _swift_getAssociatedTypeWitness(0,uVar7,lVar8,0x10068b0fc,&TargetProtocolRequirement_10068b114);
  lVar18 = *(long *)(lVar9 + -8);
  uVar12 = (ulong)*(uint *)(lVar18 + 0x50) & 0xff;
  uVar15 = sVar1 + uVar12;
  uVar13 = uVar12 + 1;
  lVar10 = (uVar13 & (uVar12 ^ 0xffffffffffffffff)) + *(long *)(lVar18 + 0x40);
  uVar14 = uVar12 | uVar20;
  if ((7 < uVar14 || ((*(uint *)(lVar18 + 0x50) | uVar2) & 0x100000) != 0) ||
      0x18 < (lVar10 + (uVar15 & (uVar12 ^ 0xffffffffffffffff)) & 0xfffffffffffffff8) + 0x18) {
    lVar10 = *(long *)param_2;
    *(long *)param_1 = lVar10;
    _swift_retain();
    return (byte *)(lVar10 + ((ulong)((uint)uVar14 & 0xf8 ^ 0x1f8) & uVar14 + 0x10));
  }
  uVar14 = ~uVar20;
  uVar12 = ~uVar12;
  if (uVar3 < 0xfe) {
    bVar5 = *param_2;
    if (2 < bVar5) {
      if (bVar5 != 2) goto LAB_10023f740;
      goto LAB_10023f6d4;
    }
  }
  else {
    uVar11 = (ulong)(param_2 + uVar20 + 1) & uVar14;
    (**(code **)(lVar19 + 0x30))(uVar11,uVar3,lVar8);
    if ((int)uVar11 != 0) {
LAB_10023f740:
      _memcpy(param_1,param_2,sVar1);
      goto LAB_10023f754;
    }
LAB_10023f6d4:
    bVar5 = *param_2;
  }
  *param_1 = bVar5;
  (**(code **)(lVar19 + 0x10))
            ((ulong)(param_1 + uVar20 + 1) & uVar14,(ulong)(param_2 + uVar20 + 1) & uVar14,lVar8);
LAB_10023f754:
  puVar16 = (undefined1 *)((ulong)(param_1 + uVar15) & uVar12);
  puVar17 = (undefined1 *)((ulong)(param_2 + uVar15) & uVar12);
  *puVar16 = *puVar17;
  (**(code **)(lVar18 + 0x10))
            ((ulong)(puVar16 + uVar13) & uVar12,(ulong)(puVar17 + uVar13) & uVar12,lVar9);
  puVar16[lVar10] = puVar17[lVar10];
  uVar13 = (ulong)(puVar16 + lVar10) & 0xfffffffffffffff8;
  uVar15 = (ulong)(puVar17 + lVar10) & 0xfffffffffffffff8;
  *(undefined8 *)(uVar13 + 8) = *(undefined8 *)(uVar15 + 8);
  *(undefined8 *)(uVar13 + 0x10) = *(undefined8 *)(uVar15 + 0x10);
  _swift_bridgeObjectRetain();
  return param_1;
}

