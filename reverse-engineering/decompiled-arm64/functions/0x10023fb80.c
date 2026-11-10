// rea decompile_all
// name: FUN_10023fb80
// address: 0x10023fb80
// body: available
// range: 0x10023fb80-0x10023fe13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_10023fb80(byte *param_1,byte *param_2,long param_3)

{
  size_t sVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  byte bVar9;
  code *pcVar10;
  undefined1 *puVar11;
  undefined8 uVar12;
  undefined1 *puVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  
  uVar12 = *(undefined8 *)(param_3 + 0x10);
  uVar5 = *(undefined8 *)(param_3 + 0x18);
  uVar4 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,uVar5,uVar12,0x10068af34,&TargetProtocolRequirement_10068af44);
  _swift_getAssociatedConformanceWitness
            (uVar5,uVar12,uVar4,0x10068af34,&TargetProtocolRequirement_10068af3c);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness(0,uVar5,uVar4,0x10068b040,&TargetProtocolRequirement_10068b068);
  lVar16 = *(long *)(lVar6 + -8);
  uVar2 = *(uint *)(lVar16 + 0x54);
  uVar14 = (ulong)*(byte *)(lVar16 + 0x50);
  uVar15 = ~uVar14;
  sVar1 = (uVar14 + 1 & (uVar14 ^ 0xffffffffffffffff)) + *(long *)(lVar16 + 0x40);
  if (uVar2 < 0xfe) {
    bVar9 = *param_2;
    iVar3 = bVar9 - 2;
    if (*param_1 < 3) {
      if (2 < bVar9) goto LAB_10023fc9c;
LAB_10023fd00:
      *param_1 = bVar9;
      pcVar10 = *(code **)(lVar16 + 0x18);
    }
    else {
      if (2 < bVar9) goto LAB_10023fcc4;
LAB_10023fce0:
      *param_1 = bVar9;
      pcVar10 = *(code **)(lVar16 + 0x10);
    }
    (*pcVar10)((ulong)(param_1 + uVar14 + 1) & uVar15,(ulong)(param_2 + uVar14 + 1) & uVar15,lVar6);
  }
  else {
    pcVar10 = *(code **)(lVar16 + 0x30);
    uVar7 = (ulong)(param_1 + uVar14 + 1) & uVar15;
    (*pcVar10)(uVar7,uVar2,lVar6);
    uVar8 = (ulong)(param_2 + uVar14 + 1) & uVar15;
    (*pcVar10)(uVar8,uVar2,lVar6);
    iVar3 = (int)uVar8;
    if ((int)uVar7 == 0) {
LAB_10023fc9c:
      if (iVar3 == 0) {
        bVar9 = *param_2;
        goto LAB_10023fd00;
      }
      (**(code **)(lVar16 + 8))((ulong)(param_1 + uVar14 + 1) & uVar15,lVar6);
    }
    else {
LAB_10023fcc4:
      if (iVar3 == 0) {
        bVar9 = *param_2;
        goto LAB_10023fce0;
      }
    }
    _memcpy(param_1,param_2,sVar1);
  }
  _swift_getAssociatedConformanceWitness
            (uVar5,uVar4,lVar6,0x10068b040,&TargetProtocolRequirement_10068b048);
  lVar16 = 0;
  _swift_getAssociatedTypeWitness(0,uVar5,lVar6,0x10068b0fc,&TargetProtocolRequirement_10068b114);
  lVar6 = *(long *)(lVar16 + -8);
  uVar15 = (ulong)*(byte *)(lVar6 + 0x50);
  puVar13 = (undefined1 *)((ulong)(param_1 + uVar15 + sVar1) & (uVar15 ^ 0xffffffffffffffff));
  puVar11 = (undefined1 *)((ulong)(param_2 + uVar15 + sVar1) & (uVar15 ^ 0xffffffffffffffff));
  *puVar13 = *puVar11;
  uVar14 = uVar15 + 1;
  (**(code **)(lVar6 + 0x18))
            ((ulong)(puVar13 + uVar14) & (uVar15 ^ 0xffffffffffffffff),
             (ulong)(puVar11 + uVar14) & (uVar15 ^ 0xffffffffffffffff),lVar16);
  lVar6 = *(long *)(lVar6 + 0x40) + (uVar14 & (uVar15 ^ 0xffffffffffffffff));
  puVar13[lVar6] = puVar11[lVar6];
  uVar15 = (ulong)(puVar13 + lVar6) & 0xfffffffffffffff8;
  uVar14 = (ulong)(puVar11 + lVar6) & 0xfffffffffffffff8;
  *(undefined8 *)(uVar15 + 8) = *(undefined8 *)(uVar14 + 8);
  uVar12 = *(undefined8 *)(uVar15 + 0x10);
  *(undefined8 *)(uVar15 + 0x10) = *(undefined8 *)(uVar14 + 0x10);
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar12);
  return param_1;
}

