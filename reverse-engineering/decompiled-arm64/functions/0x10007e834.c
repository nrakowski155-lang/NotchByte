// rea decompile_all
// name: FUN_10007e834
// address: 0x10007e834
// body: available
// range: 0x10007e834-0x10007eb27 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 * FUN_10007e834(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  long *plVar4;
  int iVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  UTType UVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  code *pcVar15;
  undefined8 uVar16;
  
  uVar11 = *param_1;
  *param_1 = *param_2;
  _swift_retain();
  _swift_release(uVar11);
  uVar11 = param_1[1];
  param_1[1] = param_2[1];
  _swift_retain();
  _swift_release(uVar11);
  param_1[2] = param_2[2];
  uVar11 = param_1[3];
  param_1[3] = param_2[3];
  _swift_retain();
  _swift_release(uVar11);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x18));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x18));
  puVar6 = &DAT_10075de38;
  FUN_1000025c4();
  lVar14 = *(long *)(puVar6 + -8);
  pcVar15 = *(code **)(lVar14 + 0x30);
  puVar7 = puVar1;
  (*pcVar15)(puVar1,3,puVar6);
  puVar8 = puVar2;
  (*pcVar15)(puVar2,3,puVar6);
  if ((int)puVar7 == 0) {
    if ((int)puVar8 != 0) {
      FUN_100009a38(puVar1,&DAT_10075de38);
      goto LAB_10007e9c4;
    }
    *puVar1 = *puVar2;
    uVar11 = puVar1[1];
    puVar1[1] = puVar2[1];
    _swift_bridgeObjectRetain();
    _swift_bridgeObjectRelease(uVar11);
    puVar1[2] = puVar2[2];
    uVar11 = puVar1[3];
    puVar1[3] = puVar2[3];
    _swift_bridgeObjectRetain();
    _swift_bridgeObjectRelease(uVar11);
    puVar1[4] = puVar2[4];
    uVar11 = puVar1[5];
    puVar1[5] = puVar2[5];
    _swift_bridgeObjectRetain();
    _swift_bridgeObjectRelease(uVar11);
    iVar5 = *(int *)(puVar6 + 0x50);
    UVar9 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
    (**(code **)(*(long *)(UVar9.unknown + -8) + 0x18))
              ((long)puVar1 + (long)iVar5,(long)puVar2 + (long)iVar5,UVar9.unknown);
  }
  else if ((int)puVar8 == 0) {
    *puVar1 = *puVar2;
    uVar13 = puVar2[1];
    puVar1[1] = uVar13;
    puVar1[2] = puVar2[2];
    uVar11 = puVar2[3];
    puVar1[3] = uVar11;
    puVar1[4] = puVar2[4];
    uVar16 = puVar2[5];
    puVar1[5] = uVar16;
    iVar5 = *(int *)(puVar6 + 0x50);
    UVar9 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
    pcVar15 = *(code **)(*(long *)(UVar9.unknown + -8) + 0x10);
    _swift_bridgeObjectRetain(uVar13);
    _swift_bridgeObjectRetain(uVar11);
    _swift_bridgeObjectRetain(uVar16);
    (*pcVar15)((long)puVar1 + (long)iVar5,(long)puVar2 + (long)iVar5,UVar9.unknown);
    (**(code **)(lVar14 + 0x38))(puVar1,0,3,puVar6);
  }
  else {
LAB_10007e9c4:
    lVar14 = 0;
    FUN_10054d770();
    _memcpy(puVar1,puVar2,*(size_t *)(*(long *)(lVar14 + -8) + 0x40));
  }
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x1c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x1c));
  uVar11 = *puVar2;
  *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(puVar2 + 1);
  *puVar1 = uVar11;
  plVar3 = (long *)((long)param_1 + (long)*(int *)(param_3 + 0x20));
  plVar4 = (long *)((long)param_2 + (long)*(int *)(param_3 + 0x20));
  lVar14 = *plVar4;
  if (*plVar3 == 0) {
    if (lVar14 != 0) {
      lVar10 = plVar4[1];
      *plVar3 = lVar14;
      plVar3[1] = lVar10;
      _swift_retain();
      goto LAB_10007ea58;
    }
  }
  else {
    if (lVar14 != 0) {
      lVar10 = plVar4[1];
      lVar12 = plVar3[1];
      *plVar3 = lVar14;
      plVar3[1] = lVar10;
      _swift_retain();
      _swift_release(lVar12);
      goto LAB_10007ea58;
    }
    _swift_release(plVar3[1]);
  }
  lVar14 = *plVar4;
  plVar3[1] = plVar4[1];
  *plVar3 = lVar14;
LAB_10007ea58:
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x24));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x24));
  uVar11 = param_2[1];
  uVar13 = puVar1[1];
  *puVar1 = *param_2;
  puVar1[1] = uVar11;
  _swift_retain();
  _swift_release(uVar13);
  return param_1;
}

