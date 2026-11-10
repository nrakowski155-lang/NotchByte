// rea decompile_all
// name: FUN_10006decc
// address: 0x10006decc
// body: available
// range: 0x10006decc-0x10006dfd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10006decc(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 local_88;
  undefined8 local_80;
  undefined1 local_78;
  undefined7 uStack_77;
  
  lVar5 = 0;
  FUN_10006ca48();
  uVar9 = *(undefined8 *)(param_2 + *(int *)(lVar5 + 0x1c));
  lVar5 = 0;
  FUN_10006d5ec();
  puVar1 = (undefined8 *)(param_2 + *(int *)(lVar5 + 0x14));
  uVar10 = *puVar1;
  uVar8 = puVar1[1];
  puVar6 = &DAT_100760110;
  local_88 = uVar10;
  local_80 = uVar8;
  FUN_1000025c4();
  puVar7 = puVar6;
  SwiftUI::State::get_wrappedValue((State)(char)puVar6);
  uVar2 = CONCAT71(uStack_77,local_78);
  FUN_10006d694();
  local_78 = 0;
  SwiftUI::State::init(&local_88,&local_78,PTR___type_metadata_for_Swift_Bool_100701758);
  uVar4 = local_80;
  uVar3 = (undefined1)local_88;
  local_88 = uVar10;
  local_80 = uVar8;
  SwiftUI::State::get_wrappedValue((State)(char)puVar6);
  uVar8 = CONCAT71(uStack_77,local_78);
  FUN_10006d694();
  *param_1 = uVar9;
  param_1[1] = uVar2;
  param_1[2] = puVar7;
  *(undefined1 *)(param_1 + 3) = uVar3;
  param_1[4] = uVar4;
  param_1[5] = uVar9;
  param_1[6] = uVar8;
  param_1[7] = puVar6;
  return;
}

