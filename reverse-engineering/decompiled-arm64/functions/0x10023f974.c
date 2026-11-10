// rea decompile_all
// name: FUN_10023f974
// address: 0x10023f974
// body: available
// range: 0x10023f974-0x10023fb7f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_10023f974(byte *param_1,byte *param_2,long param_3)

{
  size_t sVar1;
  undefined8 uVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  
  uVar2 = *(undefined8 *)(param_3 + 0x10);
  uVar5 = *(undefined8 *)(param_3 + 0x18);
  uVar4 = 0xff;
  _swift_getAssociatedTypeWitness(0xff,uVar5,uVar2,0x10068af34,&TargetProtocolRequirement_10068af44)
  ;
  _swift_getAssociatedConformanceWitness
            (uVar5,uVar2,uVar4,0x10068af34,&TargetProtocolRequirement_10068af3c);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness(0,uVar5,uVar4,0x10068b040,&TargetProtocolRequirement_10068b068);
  lVar10 = *(long *)(lVar6 + -8);
  uVar12 = (ulong)*(byte *)(lVar10 + 0x50);
  uVar11 = ~uVar12;
  sVar1 = (uVar12 + 1 & (uVar12 ^ 0xffffffffffffffff)) + *(long *)(lVar10 + 0x40);
  if (*(uint *)(lVar10 + 0x54) < 0xfe) {
    bVar3 = *param_2;
    if (2 < bVar3) {
      if (bVar3 != 2) goto LAB_10023fa90;
      goto LAB_10023fa44;
    }
  }
  else {
    uVar7 = (ulong)(param_2 + uVar12 + 1) & uVar11;
    (**(code **)(lVar10 + 0x30))(uVar7,*(uint *)(lVar10 + 0x54),lVar6);
    if ((int)uVar7 != 0) {
LAB_10023fa90:
      _memcpy(param_1,param_2,sVar1);
      goto LAB_10023faa0;
    }
LAB_10023fa44:
    bVar3 = *param_2;
  }
  *param_1 = bVar3;
  (**(code **)(lVar10 + 0x10))
            ((ulong)(param_1 + uVar12 + 1) & uVar11,(ulong)(param_2 + uVar12 + 1) & uVar11,lVar6);
LAB_10023faa0:
  _swift_getAssociatedConformanceWitness
            (uVar5,uVar4,lVar6,0x10068b040,&TargetProtocolRequirement_10068b048);
  lVar10 = 0;
  _swift_getAssociatedTypeWitness(0,uVar5,lVar6,0x10068b0fc,&TargetProtocolRequirement_10068b114);
  lVar6 = *(long *)(lVar10 + -8);
  uVar12 = (ulong)*(byte *)(lVar6 + 0x50);
  puVar9 = (undefined1 *)((ulong)(param_1 + uVar12 + sVar1) & (uVar12 ^ 0xffffffffffffffff));
  puVar8 = (undefined1 *)((ulong)(param_2 + uVar12 + sVar1) & (uVar12 ^ 0xffffffffffffffff));
  *puVar9 = *puVar8;
  uVar11 = uVar12 + 1;
  (**(code **)(lVar6 + 0x10))
            ((ulong)(puVar9 + uVar11) & (uVar12 ^ 0xffffffffffffffff),
             (ulong)(puVar8 + uVar11) & (uVar12 ^ 0xffffffffffffffff),lVar10);
  lVar6 = *(long *)(lVar6 + 0x40) + (uVar11 & (uVar12 ^ 0xffffffffffffffff));
  puVar9[lVar6] = puVar8[lVar6];
  uVar12 = (ulong)(puVar9 + lVar6) & 0xfffffffffffffff8;
  uVar11 = (ulong)(puVar8 + lVar6) & 0xfffffffffffffff8;
  *(undefined8 *)(uVar12 + 8) = *(undefined8 *)(uVar11 + 8);
  *(undefined8 *)(uVar12 + 0x10) = *(undefined8 *)(uVar11 + 0x10);
  _swift_bridgeObjectRetain();
  return param_1;
}

