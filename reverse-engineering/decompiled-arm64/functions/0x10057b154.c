// rea decompile_all
// name: FUN_10057b154
// address: 0x10057b154
// body: available
// range: 0x10057b154-0x10057b467 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 * FUN_10057b154(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int iVar6;
  undefined *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  UTType UVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long lVar15;
  code *pcVar16;
  undefined8 uVar17;
  
  *param_1 = *param_2;
  uVar12 = param_1[1];
  param_1[1] = param_2[1];
  _swift_retain();
  _swift_release(uVar12);
  uVar12 = param_1[2];
  param_1[2] = param_2[2];
  _swift_retain();
  _swift_release(uVar12);
  uVar12 = param_1[3];
  param_1[3] = param_2[3];
  _swift_retain();
  _swift_release(uVar12);
  param_1[4] = param_2[4];
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x18));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x18));
  puVar7 = &DAT_100780be8;
  FUN_1001be828();
  lVar15 = *(long *)(puVar7 + -8);
  pcVar16 = *(code **)(lVar15 + 0x30);
  puVar8 = puVar1;
  (*pcVar16)(puVar1,3,puVar7);
  puVar9 = puVar2;
  (*pcVar16)(puVar2,3,puVar7);
  if ((int)puVar8 == 0) {
    if ((int)puVar9 == 0) {
      *puVar1 = *puVar2;
      uVar12 = puVar1[1];
      puVar1[1] = puVar2[1];
      _swift_bridgeObjectRetain();
      _swift_bridgeObjectRelease(uVar12);
      puVar1[2] = puVar2[2];
      uVar12 = puVar1[3];
      puVar1[3] = puVar2[3];
      _swift_bridgeObjectRetain();
      _swift_bridgeObjectRelease(uVar12);
      puVar1[4] = puVar2[4];
      uVar12 = puVar1[5];
      puVar1[5] = puVar2[5];
      _swift_bridgeObjectRetain();
      _swift_bridgeObjectRelease(uVar12);
      iVar6 = *(int *)(puVar7 + 0x50);
      UVar10 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
      (**(code **)(*(long *)(UVar10.unknown + -8) + 0x18))
                ((long)puVar1 + (long)iVar6,(long)puVar2 + (long)iVar6,UVar10.unknown);
      goto LAB_10057b300;
    }
    FUN_10057b468(puVar1);
  }
  else if ((int)puVar9 == 0) {
    *puVar1 = *puVar2;
    uVar14 = puVar2[1];
    puVar1[1] = uVar14;
    puVar1[2] = puVar2[2];
    uVar12 = puVar2[3];
    puVar1[3] = uVar12;
    puVar1[4] = puVar2[4];
    uVar17 = puVar2[5];
    puVar1[5] = uVar17;
    iVar6 = *(int *)(puVar7 + 0x50);
    UVar10 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
    pcVar16 = *(code **)(*(long *)(UVar10.unknown + -8) + 0x10);
    _swift_bridgeObjectRetain(uVar14);
    _swift_bridgeObjectRetain(uVar12);
    _swift_bridgeObjectRetain(uVar17);
    (*pcVar16)((long)puVar1 + (long)iVar6,(long)puVar2 + (long)iVar6,UVar10.unknown);
    (**(code **)(lVar15 + 0x38))(puVar1,0,3,puVar7);
    goto LAB_10057b300;
  }
  lVar15 = 0;
  FUN_10054d770();
  _memcpy(puVar1,puVar2,*(size_t *)(*(long *)(lVar15 + -8) + 0x40));
LAB_10057b300:
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x1c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x1c));
  uVar12 = puVar2[1];
  uVar14 = puVar1[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar12;
  _swift_retain();
  _swift_release(uVar14);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x20));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x20));
  uVar14 = *puVar2;
  uVar4 = *(undefined1 *)(puVar2 + 1);
  FUN_10000a1a8(uVar14,uVar4);
  uVar12 = *puVar1;
  uVar5 = *(undefined1 *)(puVar1 + 1);
  *puVar1 = uVar14;
  *(undefined1 *)(puVar1 + 1) = uVar4;
  FUN_10000a20c(uVar12,uVar5);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x24));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x24));
  uVar12 = *puVar2;
  uVar17 = puVar2[1];
  uVar13 = puVar2[2];
  uVar4 = *(undefined1 *)(puVar2 + 3);
  FUN_10057ae44(uVar12,uVar17,uVar13,uVar4);
  uVar14 = *puVar1;
  uVar3 = puVar1[1];
  uVar11 = puVar1[2];
  uVar5 = *(undefined1 *)(puVar1 + 3);
  *puVar1 = uVar12;
  puVar1[1] = uVar17;
  puVar1[2] = uVar13;
  *(undefined1 *)(puVar1 + 3) = uVar4;
  FUN_10055608c(uVar14,uVar3,uVar11,uVar5);
  *(undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x28)) =
       *(undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x28));
  return param_1;
}

