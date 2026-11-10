// rea decompile_all
// name: FUN_1000f5240
// address: 0x1000f5240
// body: available
// range: 0x1000f5240-0x1000f5343 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000f5240(undefined1 *param_1)

{
  undefined8 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined *puVar9;
  undefined8 local_78;
  undefined1 local_70;
  undefined7 uStack_6f;
  undefined8 uStack_68;
  
  puVar9 = PTR___type_metadata_for_Swift_Bool_100701758;
  local_78._0_1_ = 1;
  SwiftUI::State::init(&local_70,&local_78,PTR___type_metadata_for_Swift_Bool_100701758);
  uVar5 = uStack_68;
  uVar2 = local_70;
  local_78._0_1_ = 1;
  SwiftUI::State::init(&local_70,&local_78,puVar9);
  uVar6 = uStack_68;
  uVar3 = local_70;
  local_78 = CONCAT71(local_78._1_7_,1);
  SwiftUI::State::init(&local_70,&local_78,puVar9);
  uVar7 = uStack_68;
  uVar4 = local_70;
  local_78 = 0;
  SwiftUI::State::init(&local_70,&local_78,PTR___type_metadata_for_Swift_Int_100701880);
  uVar8 = uStack_68;
  uVar1 = CONCAT71(uStack_6f,local_70);
  local_78 = 0;
  puVar9 = &DAT_10075ecb8;
  FUN_1000025c4(&DAT_10075ecb8);
  SwiftUI::State::init(&local_70,&local_78,puVar9);
  *param_1 = uVar2;
  *(undefined8 *)(param_1 + 8) = uVar5;
  param_1[0x10] = uVar3;
  *(undefined8 *)(param_1 + 0x18) = uVar6;
  param_1[0x20] = uVar4;
  *(undefined8 *)(param_1 + 0x28) = uVar7;
  *(undefined8 *)(param_1 + 0x30) = uVar1;
  *(undefined8 *)(param_1 + 0x38) = uVar8;
  *(undefined8 *)(param_1 + 0x48) = uStack_68;
  *(ulong *)(param_1 + 0x40) = CONCAT71(uStack_6f,local_70);
  return;
}

