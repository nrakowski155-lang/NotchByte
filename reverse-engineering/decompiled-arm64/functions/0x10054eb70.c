// rea decompile_all
// name: FUN_10054eb70
// address: 0x10054eb70
// body: available
// range: 0x10054eb70-0x10054ed4b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10054eca4 to 0x10059d2c4 _memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10054eb70(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  int iVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  UTType UVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  code *pcVar8;
  undefined8 uVar9;
  long lVar10;
  
  puVar2 = &DAT_100780be8;
  FUN_1001be828();
  lVar10 = *(long *)(puVar2 + -8);
  pcVar8 = *(code **)(lVar10 + 0x30);
  puVar5 = param_1;
  (*pcVar8)(param_1,3,puVar2);
  puVar3 = param_2;
  (*pcVar8)(param_2,3,puVar2);
  if ((int)puVar5 == 0) {
    if ((int)puVar3 != 0) {
      FUN_10024dacc(param_1,&DAT_100780be8);
      goto LAB_10054ec7c;
    }
    *param_1 = *param_2;
    uVar6 = param_1[1];
    param_1[1] = param_2[1];
    _swift_bridgeObjectRetain();
    _swift_bridgeObjectRelease(uVar6);
    param_1[2] = param_2[2];
    uVar6 = param_1[3];
    param_1[3] = param_2[3];
    _swift_bridgeObjectRetain();
    _swift_bridgeObjectRelease(uVar6);
    param_1[4] = param_2[4];
    uVar6 = param_1[5];
    param_1[5] = param_2[5];
    _swift_bridgeObjectRetain();
    _swift_bridgeObjectRelease(uVar6);
    iVar1 = *(int *)(puVar2 + 0x50);
    UVar4 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
    (**(code **)(*(long *)(UVar4.unknown + -8) + 0x18))
              ((long)param_1 + (long)iVar1,(long)param_2 + (long)iVar1,UVar4.unknown);
  }
  else {
    if ((int)puVar3 != 0) {
LAB_10054ec7c:
      puVar5 = _memcpy(param_1,param_2,*(size_t *)(*(long *)(param_3 + -8) + 0x40));
      return puVar5;
    }
    *param_1 = *param_2;
    uVar6 = param_2[1];
    param_1[1] = uVar6;
    param_1[2] = param_2[2];
    uVar7 = param_2[3];
    param_1[3] = uVar7;
    param_1[4] = param_2[4];
    uVar9 = param_2[5];
    param_1[5] = uVar9;
    iVar1 = *(int *)(puVar2 + 0x50);
    UVar4 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
    pcVar8 = *(code **)(*(long *)(UVar4.unknown + -8) + 0x10);
    _swift_bridgeObjectRetain(uVar6);
    _swift_bridgeObjectRetain(uVar7);
    _swift_bridgeObjectRetain(uVar9);
    (*pcVar8)((long)param_1 + (long)iVar1,(long)param_2 + (long)iVar1,UVar4.unknown);
    (**(code **)(lVar10 + 0x38))(param_1,0,3,puVar2);
  }
  return param_1;
}

