// rea decompile_all
// name: FUN_10023fe14
// address: 0x10023fe14
// body: available
// range: 0x10023fe14-0x100240013 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_10023fe14(byte *param_1,byte *param_2,long param_3)

{
  size_t sVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  
  uVar12 = *(undefined8 *)(param_3 + 0x10);
  uVar4 = *(undefined8 *)(param_3 + 0x18);
  uVar3 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,uVar4,uVar12,0x10068af34,&TargetProtocolRequirement_10068af44);
  _swift_getAssociatedConformanceWitness
            (uVar4,uVar12,uVar3,0x10068af34,&TargetProtocolRequirement_10068af3c);
  lVar5 = 0;
  _swift_getAssociatedTypeWitness(0,uVar4,uVar3,0x10068b040,&TargetProtocolRequirement_10068b068);
  lVar9 = *(long *)(lVar5 + -8);
  uVar11 = (ulong)*(byte *)(lVar9 + 0x50);
  uVar10 = ~uVar11;
  sVar1 = (uVar11 + 1 & (uVar11 ^ 0xffffffffffffffff)) + *(long *)(lVar9 + 0x40);
  if (*(uint *)(lVar9 + 0x54) < 0xfe) {
    bVar2 = *param_2;
    if (2 < bVar2) {
      if (bVar2 != 2) goto LAB_10023ff30;
      goto LAB_10023fee4;
    }
  }
  else {
    uVar6 = (ulong)(param_2 + uVar11 + 1) & uVar10;
    (**(code **)(lVar9 + 0x30))(uVar6,*(uint *)(lVar9 + 0x54),lVar5);
    if ((int)uVar6 != 0) {
LAB_10023ff30:
      _memcpy(param_1,param_2,sVar1);
      goto LAB_10023ff40;
    }
LAB_10023fee4:
    bVar2 = *param_2;
  }
  *param_1 = bVar2;
  (**(code **)(lVar9 + 0x20))
            ((ulong)(param_1 + uVar11 + 1) & uVar10,(ulong)(param_2 + uVar11 + 1) & uVar10,lVar5);
LAB_10023ff40:
  _swift_getAssociatedConformanceWitness
            (uVar4,uVar3,lVar5,0x10068b040,&TargetProtocolRequirement_10068b048);
  lVar9 = 0;
  _swift_getAssociatedTypeWitness(0,uVar4,lVar5,0x10068b0fc,&TargetProtocolRequirement_10068b114);
  lVar5 = *(long *)(lVar9 + -8);
  uVar11 = (ulong)*(byte *)(lVar5 + 0x50);
  puVar8 = (undefined1 *)((ulong)(param_1 + uVar11 + sVar1) & (uVar11 ^ 0xffffffffffffffff));
  puVar7 = (undefined1 *)((ulong)(param_2 + uVar11 + sVar1) & (uVar11 ^ 0xffffffffffffffff));
  *puVar8 = *puVar7;
  uVar10 = uVar11 + 1;
  (**(code **)(lVar5 + 0x20))
            ((ulong)(puVar8 + uVar10) & (uVar11 ^ 0xffffffffffffffff),
             (ulong)(puVar7 + uVar10) & (uVar11 ^ 0xffffffffffffffff),lVar9);
  lVar5 = *(long *)(lVar5 + 0x40) + (uVar10 & (uVar11 ^ 0xffffffffffffffff));
  puVar8[lVar5] = puVar7[lVar5];
  uVar11 = (ulong)(puVar8 + lVar5) & 0xfffffffffffffff8;
  uVar10 = (ulong)(puVar7 + lVar5) & 0xfffffffffffffff8;
  uVar12 = *(undefined8 *)(uVar10 + 8);
  *(undefined8 *)(uVar11 + 0x10) = *(undefined8 *)(uVar10 + 0x10);
  *(undefined8 *)(uVar11 + 8) = uVar12;
  return param_1;
}

