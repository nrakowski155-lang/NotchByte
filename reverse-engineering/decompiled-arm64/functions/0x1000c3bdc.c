// rea decompile_all
// name: FUN_1000c3bdc
// address: 0x1000c3bdc
// body: available
// range: 0x1000c3bdc-0x1000c3ca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000c3bdc(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined *puVar4;
  undefined8 *unaff_x20;
  undefined8 uVar5;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar1 = *unaff_x20;
  uVar2 = unaff_x20[1];
  uVar5 = unaff_x20[2];
  uVar3 = *(undefined1 *)(unaff_x20 + 3);
  puVar4 = &DAT_10070c3f0;
  _swift_allocObject(&DAT_10070c3f0,0x38,7);
  *(undefined8 *)(puVar4 + 0x10) = uVar1;
  *(undefined8 *)(puVar4 + 0x18) = uVar2;
  *(undefined8 *)(puVar4 + 0x20) = uVar5;
  puVar4[0x28] = uVar3;
  *(undefined8 *)(puVar4 + 0x30) = 0x4074a00000000000;
  local_58 = 0;
  _swift_retain(uVar1);
  FUN_10001d688(uVar2,uVar5,uVar3);
  SwiftUI::State::init(&local_50,&local_58,PTR___type_metadata_for_Swift_Double_100701798);
  *param_1 = FUN_1000c3ed0;
  param_1[1] = puVar4;
  param_1[3] = 0x4062c00000000000;
  param_1[2] = 0x4081300000000000;
  param_1[4] = local_50;
  param_1[5] = local_48;
  return;
}

