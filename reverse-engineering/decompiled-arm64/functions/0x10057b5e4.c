// rea decompile_all
// name: FUN_10057b5e4
// address: 0x10057b5e4
// body: available
// range: 0x10057b5e4-0x10057b813 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 * FUN_10057b5e4(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  UTType UVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  code *pcVar15;
  undefined8 uVar16;
  
  uVar7 = param_2[1];
  uVar6 = param_1[1];
  *param_1 = *param_2;
  param_1[1] = uVar7;
  _swift_release(uVar6);
  uVar7 = param_1[2];
  param_1[2] = param_2[2];
  _swift_release(uVar7);
  uVar7 = param_1[3];
  param_1[3] = param_2[3];
  _swift_release(uVar7);
  param_1[4] = param_2[4];
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x18));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x18));
  puVar8 = &DAT_100780be8;
  FUN_1001be828();
  lVar14 = *(long *)(puVar8 + -8);
  pcVar15 = *(code **)(lVar14 + 0x30);
  puVar9 = puVar1;
  (*pcVar15)(puVar1,3,puVar8);
  puVar10 = puVar2;
  (*pcVar15)(puVar2,3,puVar8);
  if ((int)puVar9 == 0) {
    if ((int)puVar10 == 0) {
      uVar7 = puVar2[1];
      uVar6 = puVar1[1];
      *puVar1 = *puVar2;
      puVar1[1] = uVar7;
      _swift_bridgeObjectRelease(uVar6);
      uVar7 = puVar2[3];
      uVar6 = puVar1[3];
      puVar1[2] = puVar2[2];
      puVar1[3] = uVar7;
      _swift_bridgeObjectRelease(uVar6);
      uVar7 = puVar2[5];
      uVar6 = puVar1[5];
      puVar1[4] = puVar2[4];
      puVar1[5] = uVar7;
      _swift_bridgeObjectRelease(uVar6);
      iVar5 = *(int *)(puVar8 + 0x50);
      UVar11 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
      (**(code **)(*(long *)(UVar11.unknown + -8) + 0x28))
                ((long)puVar1 + (long)iVar5,(long)puVar2 + (long)iVar5,UVar11.unknown);
      goto LAB_10057b714;
    }
    FUN_10057b468(puVar1);
  }
  else if ((int)puVar10 == 0) {
    uVar7 = *puVar2;
    uVar12 = puVar2[3];
    uVar6 = puVar2[2];
    puVar1[1] = puVar2[1];
    *puVar1 = uVar7;
    puVar1[3] = uVar12;
    puVar1[2] = uVar6;
    uVar7 = puVar2[4];
    puVar1[5] = puVar2[5];
    puVar1[4] = uVar7;
    iVar5 = *(int *)(puVar8 + 0x50);
    UVar11 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
    (**(code **)(*(long *)(UVar11.unknown + -8) + 0x20))
              ((long)puVar1 + (long)iVar5,(long)puVar2 + (long)iVar5,UVar11.unknown);
    (**(code **)(lVar14 + 0x38))(puVar1,0,3,puVar8);
    goto LAB_10057b714;
  }
  lVar14 = 0;
  FUN_10054d770();
  _memcpy(puVar1,puVar2,*(size_t *)(*(long *)(lVar14 + -8) + 0x40));
LAB_10057b714:
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x1c));
  uVar7 = puVar1[1];
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x1c));
  uVar6 = *puVar2;
  puVar1[1] = puVar2[1];
  *puVar1 = uVar6;
  _swift_release(uVar7);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x20));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x20));
  uVar3 = *(undefined1 *)(puVar2 + 1);
  uVar7 = *puVar1;
  uVar4 = *(undefined1 *)(puVar1 + 1);
  *puVar1 = *puVar2;
  *(undefined1 *)(puVar1 + 1) = uVar3;
  FUN_10000a20c(uVar7,uVar4);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x24));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x24));
  uVar13 = puVar2[2];
  uVar3 = *(undefined1 *)(puVar2 + 3);
  uVar7 = *puVar1;
  uVar6 = puVar1[1];
  uVar12 = puVar1[2];
  uVar4 = *(undefined1 *)(puVar1 + 3);
  uVar16 = *puVar2;
  puVar1[1] = puVar2[1];
  *puVar1 = uVar16;
  puVar1[2] = uVar13;
  *(undefined1 *)(puVar1 + 3) = uVar3;
  FUN_10055608c(uVar7,uVar6,uVar12,uVar4);
  *(undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x28)) =
       *(undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x28));
  return param_1;
}

