// rea decompile_all
// name: FUN_1003d4b9c
// address: 0x1003d4b9c
// body: available
// range: 0x1003d4b9c-0x1003d4c4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003d4b9c(Hasher param_1,Hasher param_2)

{
  undefined8 *unaff_x20;
  Data DVar1;
  undefined8 uVar2;
  undefined *local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  byte local_40;
  
  local_40 = *(byte *)(unaff_x20 + 8);
  uVar2 = unaff_x20[1];
  DVar1.unknown = (undefined *)*unaff_x20;
  uStack_68 = unaff_x20[3];
  uStack_70 = unaff_x20[2];
  uStack_58 = unaff_x20[5];
  local_60 = unaff_x20[4];
  uStack_48 = unaff_x20[7];
  uStack_50 = unaff_x20[6];
  local_80 = DVar1.unknown;
  uStack_78 = uVar2;
  if ((local_40 & 1) == 0) {
    Swift::Hasher::_combine(0,param_2);
    FUN_10041f5bc(param_1.unknown);
  }
  else {
    Swift::Hasher::_combine(1,param_2);
    FUN_10008645c(DVar1.unknown,uVar2);
    Foundation::Data::hash(param_1,DVar1);
    FUN_10033aa7c(&local_80,FUN_10033aac8);
  }
  return;
}

