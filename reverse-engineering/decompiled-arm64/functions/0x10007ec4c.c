// rea decompile_all
// name: FUN_10007ec4c
// address: 0x10007ec4c
// body: available
// range: 0x10007ec4c-0x10007ee7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 * FUN_10007ec4c(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  long *plVar4;
  int iVar5;
  undefined8 uVar6;
  undefined *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  UTType UVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  code *pcVar15;
  undefined8 uVar16;
  
  uVar6 = *param_1;
  *param_1 = *param_2;
  _swift_release(uVar6);
  uVar6 = param_1[1];
  param_1[1] = param_2[1];
  _swift_release(uVar6);
  param_1[2] = param_2[2];
  uVar6 = param_1[3];
  param_1[3] = param_2[3];
  _swift_release(uVar6);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x18));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x18));
  puVar7 = &DAT_10075de38;
  FUN_1000025c4();
  lVar14 = *(long *)(puVar7 + -8);
  pcVar15 = *(code **)(lVar14 + 0x30);
  puVar8 = puVar1;
  (*pcVar15)(puVar1,3,puVar7);
  puVar9 = puVar2;
  (*pcVar15)(puVar2,3,puVar7);
  if ((int)puVar8 == 0) {
    if ((int)puVar9 != 0) {
      FUN_100009a38(puVar1,&DAT_10075de38);
      goto LAB_10007ed68;
    }
    uVar6 = puVar2[1];
    uVar12 = puVar1[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar6;
    _swift_bridgeObjectRelease(uVar12);
    uVar6 = puVar2[3];
    uVar12 = puVar1[3];
    puVar1[2] = puVar2[2];
    puVar1[3] = uVar6;
    _swift_bridgeObjectRelease(uVar12);
    uVar6 = puVar2[5];
    uVar12 = puVar1[5];
    puVar1[4] = puVar2[4];
    puVar1[5] = uVar6;
    _swift_bridgeObjectRelease(uVar12);
    iVar5 = *(int *)(puVar7 + 0x50);
    UVar10 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
    (**(code **)(*(long *)(UVar10.unknown + -8) + 0x28))
              ((long)puVar1 + (long)iVar5,(long)puVar2 + (long)iVar5,UVar10.unknown);
  }
  else if ((int)puVar9 == 0) {
    uVar6 = *puVar2;
    uVar16 = puVar2[3];
    uVar12 = puVar2[2];
    puVar1[1] = puVar2[1];
    *puVar1 = uVar6;
    puVar1[3] = uVar16;
    puVar1[2] = uVar12;
    uVar6 = puVar2[4];
    puVar1[5] = puVar2[5];
    puVar1[4] = uVar6;
    iVar5 = *(int *)(puVar7 + 0x50);
    UVar10 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
    (**(code **)(*(long *)(UVar10.unknown + -8) + 0x20))
              ((long)puVar1 + (long)iVar5,(long)puVar2 + (long)iVar5,UVar10.unknown);
    (**(code **)(lVar14 + 0x38))(puVar1,0,3,puVar7);
  }
  else {
LAB_10007ed68:
    lVar14 = 0;
    FUN_10054d770();
    _memcpy(puVar1,puVar2,*(size_t *)(*(long *)(lVar14 + -8) + 0x40));
  }
  iVar5 = *(int *)(param_3 + 0x20);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x1c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x1c));
  *puVar1 = *puVar2;
  *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(puVar2 + 1);
  plVar3 = (long *)((long)param_1 + (long)iVar5);
  plVar4 = (long *)((long)param_2 + (long)iVar5);
  lVar14 = *plVar4;
  if (*plVar3 == 0) {
    if (lVar14 != 0) {
      lVar11 = plVar4[1];
      *plVar3 = lVar14;
      plVar3[1] = lVar11;
      goto LAB_10007edec;
    }
  }
  else {
    if (lVar14 != 0) {
      lVar13 = plVar4[1];
      lVar11 = plVar3[1];
      *plVar3 = lVar14;
      plVar3[1] = lVar13;
      _swift_release(lVar11);
      goto LAB_10007edec;
    }
    _swift_release(plVar3[1]);
  }
  lVar14 = *plVar4;
  plVar3[1] = plVar4[1];
  *plVar3 = lVar14;
LAB_10007edec:
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x24));
  uVar6 = puVar1[1];
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x24));
  uVar12 = *param_2;
  puVar1[1] = param_2[1];
  *puVar1 = uVar12;
  _swift_release(uVar6);
  return param_1;
}

