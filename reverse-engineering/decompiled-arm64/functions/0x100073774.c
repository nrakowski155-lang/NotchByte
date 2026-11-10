// rea decompile_all
// name: FUN_100073774
// address: 0x100073774
// body: available
// range: 0x100073774-0x100073833 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100073774(undefined8 *param_1)

{
  undefined *puVar1;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  uStack_98 = param_1[0xb];
  local_a0 = param_1[10];
  uStack_88 = param_1[0xd];
  uStack_90 = param_1[0xc];
  uStack_78 = param_1[0xf];
  local_80 = param_1[0xe];
  local_70 = *(undefined1 *)(param_1 + 0x10);
  FUN_10005b688(&local_a0,FUN_10007401c);
  FUN_1001883f0(&local_d0);
  FUN_10005b688(&local_a0,FUN_1000740e4);
  uStack_58 = uStack_c8;
  local_60 = local_d0;
  uStack_48 = uStack_b8;
  local_50 = uStack_c0;
  uStack_38 = uStack_a8;
  uStack_40 = local_b0;
  FUN_100074b38(&local_60);
  uStack_c8 = param_1[1];
  local_d0 = *param_1;
  local_d8 = uStack_48;
  puVar1 = &DAT_100761e40;
  FUN_1000025c4(&DAT_100761e40);
  SwiftUI::State::set_wrappedValue((State *)&local_d0,&local_d8,puVar1);
  return;
}

