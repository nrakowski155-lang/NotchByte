// rea decompile_all
// name: FUN_10053fe10
// address: 0x10053fe10
// body: available
// range: 0x10053fe10-0x10053ff27 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_10053fe10(undefined1 *param_1,undefined1 *param_2,long param_3)

{
  int iVar1;
  ColorScheme CVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  undefined7 extraout_var;
  
  *param_1 = *param_2;
  uVar3 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  _swift_release(uVar3);
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  _swift_bridgeObjectRelease(uVar3);
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  _swift_release(uVar3);
  uVar3 = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  _swift_release(uVar3);
  uVar3 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  _swift_release(uVar3);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
  if (param_1 != param_2) {
    iVar1 = *(int *)(param_3 + 0x24);
    puVar4 = &DAT_10077fba8;
    FUN_10024dacc(param_1 + iVar1,&DAT_10077fba8);
    FUN_1001be828();
    puVar5 = param_2 + iVar1;
    _swift_getEnumCaseMultiPayload(puVar5,puVar4);
    if ((int)puVar5 == 1) {
      CVar2 = SwiftUI::ColorScheme::typeMetadataAccessor();
      (**(code **)(*(long *)(CONCAT71(extraout_var,CVar2.value) + -8) + 0x20))
                (param_1 + iVar1,param_2 + iVar1,CONCAT71(extraout_var,CVar2.value));
      _swift_storeEnumTagMultiPayload(param_1 + iVar1,puVar4,1);
    }
    else {
      _memcpy(param_1 + iVar1,param_2 + iVar1,*(size_t *)(*(long *)(puVar4 + -8) + 0x40));
    }
  }
  return param_1;
}

