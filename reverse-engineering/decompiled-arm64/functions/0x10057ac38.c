// rea decompile_all
// name: FUN_10057ac38
// address: 0x10057ac38
// body: available
// range: 0x10057ac38-0x10057ae43 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

long * FUN_10057ac38(long *param_1,long *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  uint uVar6;
  undefined1 uVar7;
  undefined *puVar8;
  undefined8 *puVar9;
  UTType UVar10;
  ulong uVar11;
  code *pcVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long lVar15;
  
  uVar6 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  if ((uVar6 >> 0x11 & 1) == 0) {
    lVar15 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = lVar15;
    lVar15 = param_2[2];
    lVar3 = param_2[3];
    param_1[2] = lVar15;
    param_1[3] = lVar3;
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x18));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x18));
    param_1[4] = param_2[4];
    _swift_retain();
    _swift_retain(lVar15);
    _swift_retain(lVar3);
    puVar8 = &DAT_100780be8;
    FUN_1001be828();
    lVar15 = *(long *)(puVar8 + -8);
    puVar9 = puVar2;
    (**(code **)(lVar15 + 0x30))(puVar2,3,puVar8);
    if ((int)puVar9 == 0) {
      uVar13 = puVar2[1];
      *puVar1 = *puVar2;
      puVar1[1] = uVar13;
      uVar4 = puVar2[3];
      puVar1[2] = puVar2[2];
      puVar1[3] = uVar4;
      uVar14 = puVar2[5];
      puVar1[4] = puVar2[4];
      puVar1[5] = uVar14;
      iVar5 = *(int *)(puVar8 + 0x50);
      UVar10 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
      pcVar12 = *(code **)(*(long *)(UVar10.unknown + -8) + 0x10);
      _swift_bridgeObjectRetain(uVar13);
      _swift_bridgeObjectRetain(uVar4);
      _swift_bridgeObjectRetain(uVar14);
      (*pcVar12)((long)puVar1 + (long)iVar5,(long)puVar2 + (long)iVar5,UVar10.unknown);
      (**(code **)(lVar15 + 0x38))(puVar1,0,3,puVar8);
    }
    else {
      lVar15 = 0;
      FUN_10054d770();
      _memcpy(puVar1,puVar2,*(size_t *)(*(long *)(lVar15 + -8) + 0x40));
    }
    iVar5 = *(int *)(param_3 + 0x20);
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x1c));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x1c));
    uVar13 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar13;
    puVar1 = (undefined8 *)((long)param_1 + (long)iVar5);
    puVar2 = (undefined8 *)((long)param_2 + (long)iVar5);
    uVar13 = *puVar2;
    uVar7 = *(undefined1 *)(puVar2 + 1);
    _swift_retain();
    FUN_10000a1a8(uVar13,uVar7);
    *puVar1 = uVar13;
    *(undefined1 *)(puVar1 + 1) = uVar7;
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x24));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x24));
    uVar13 = *puVar2;
    uVar4 = puVar2[1];
    uVar14 = puVar2[2];
    uVar7 = *(undefined1 *)(puVar2 + 3);
    FUN_10057ae44(uVar13,uVar4,uVar14,uVar7);
    *puVar1 = uVar13;
    puVar1[1] = uVar4;
    puVar1[2] = uVar14;
    *(undefined1 *)(puVar1 + 3) = uVar7;
    *(undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x28)) =
         *(undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x28));
  }
  else {
    lVar15 = *param_2;
    *param_1 = lVar15;
    uVar11 = (ulong)uVar6 & 0xff;
    param_1 = (long *)(lVar15 + (uVar11 + 0x10 & (uVar11 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}

