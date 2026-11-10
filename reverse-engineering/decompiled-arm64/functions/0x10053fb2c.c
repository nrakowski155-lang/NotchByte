// rea decompile_all
// name: FUN_10053fb2c
// address: 0x10053fb2c
// body: available
// range: 0x10053fb2c-0x10053fc17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_10053fb2c(undefined1 *param_1,undefined1 *param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  bool bVar7;
  ColorScheme CVar8;
  undefined *puVar9;
  undefined1 *puVar10;
  undefined7 extraout_var;
  
  *param_1 = *param_2;
  uVar3 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  uVar4 = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  *(undefined8 *)(param_1 + 0x20) = uVar4;
  uVar2 = *(undefined8 *)(param_2 + 0x28);
  uVar5 = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(param_1 + 0x28) = uVar2;
  *(undefined8 *)(param_1 + 0x30) = uVar5;
  iVar6 = *(int *)(param_3 + 0x24);
  _swift_retain();
  _swift_bridgeObjectRetain(uVar3);
  _swift_retain(uVar1);
  _swift_retain(uVar4);
  _swift_retain(uVar2);
  puVar9 = &DAT_10077fba8;
  FUN_1001be828(&DAT_10077fba8);
  puVar10 = param_2 + iVar6;
  _swift_getEnumCaseMultiPayload(puVar10,puVar9);
  bVar7 = (int)puVar10 != 1;
  if (bVar7) {
    *(undefined8 *)(param_1 + iVar6) = *(undefined8 *)(param_2 + iVar6);
    _swift_retain();
  }
  else {
    CVar8 = SwiftUI::ColorScheme::typeMetadataAccessor();
    (**(code **)(*(long *)(CONCAT71(extraout_var,CVar8.value) + -8) + 0x10))
              (param_1 + iVar6,param_2 + iVar6,CONCAT71(extraout_var,CVar8.value));
  }
  _swift_storeEnumTagMultiPayload(param_1 + iVar6,puVar9,!bVar7);
  return param_1;
}

