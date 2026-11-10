// rea decompile_all
// name: FUN_100369a3c
// address: 0x100369a3c
// body: available
// range: 0x100369a3c-0x100369b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100369a3c(undefined8 param_1)

{
  undefined8 *puVar1;
  undefined8 *unaff_x20;
  undefined1 auStack_c0 [16];
  undefined8 *local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  local_a0 = *unaff_x20;
  uStack_98 = unaff_x20[1];
  local_90 = unaff_x20[2];
  uStack_88 = unaff_x20[3];
  if ((*(byte *)(unaff_x20 + 5) & 1) == 0) {
    uStack_60 = unaff_x20[4];
    local_80 = local_a0;
    local_78 = uStack_98;
    uStack_70 = local_90;
    local_68 = uStack_88;
    uStack_58 = local_a0;
    local_50 = uStack_98;
    uStack_48 = local_90;
    uStack_40 = uStack_88;
    uStack_38 = uStack_60;
    FUN_10006a83c(&uStack_58);
    puVar1 = &local_50;
    FUN_100266d24();
    FUN_10043af40();
    FUN_100354c80(*puVar1,*(undefined1 *)(puVar1 + 1),1,param_1,&local_80);
  }
  else {
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    local_b0 = &local_a0;
    _swift_unknownObjectRetain();
    FUN_1004549bc(0,2,1,FUN_10036a040,auStack_c0);
    FUN_10036a058();
  }
  return;
}

