// rea decompile_all
// name: FUN_10007e684
// address: 0x10007e684
// body: available
// range: 0x10007e684-0x10007e833 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 * FUN_10007e684(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  undefined *puVar9;
  undefined8 *puVar10;
  UTType UVar11;
  code *pcVar12;
  long lVar13;
  
  uVar5 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar5;
  uVar6 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar6;
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x18));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x18));
  _swift_retain();
  _swift_retain(uVar5);
  _swift_retain(uVar6);
  puVar9 = &DAT_10075de38;
  FUN_1000025c4();
  lVar13 = *(long *)(puVar9 + -8);
  puVar10 = puVar2;
  (**(code **)(lVar13 + 0x30))(puVar2,3,puVar9);
  if ((int)puVar10 == 0) {
    uVar5 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar5;
    uVar6 = puVar2[3];
    puVar1[2] = puVar2[2];
    puVar1[3] = uVar6;
    uVar7 = puVar2[5];
    puVar1[4] = puVar2[4];
    puVar1[5] = uVar7;
    iVar8 = *(int *)(puVar9 + 0x50);
    UVar11 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
    pcVar12 = *(code **)(*(long *)(UVar11.unknown + -8) + 0x10);
    _swift_bridgeObjectRetain(uVar5);
    _swift_bridgeObjectRetain(uVar6);
    _swift_bridgeObjectRetain(uVar7);
    (*pcVar12)((long)puVar1 + (long)iVar8,(long)puVar2 + (long)iVar8,UVar11.unknown);
    (**(code **)(lVar13 + 0x38))(puVar1,0,3,puVar9);
  }
  else {
    lVar13 = 0;
    FUN_10054d770();
    _memcpy(puVar1,puVar2,*(size_t *)(*(long *)(lVar13 + -8) + 0x40));
  }
  iVar8 = *(int *)(param_3 + 0x20);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x1c));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x1c));
  *puVar1 = *puVar2;
  *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(puVar2 + 1);
  plVar3 = (long *)((long)param_1 + (long)iVar8);
  plVar4 = (long *)((long)param_2 + (long)iVar8);
  if (*plVar4 == 0) {
    lVar13 = *plVar4;
    plVar3[1] = plVar4[1];
    *plVar3 = lVar13;
  }
  else {
    lVar13 = plVar4[1];
    *plVar3 = *plVar4;
    plVar3[1] = lVar13;
    _swift_retain();
  }
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x24));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x24));
  uVar5 = param_2[1];
  *puVar1 = *param_2;
  puVar1[1] = uVar5;
  _swift_retain();
  return param_1;
}

