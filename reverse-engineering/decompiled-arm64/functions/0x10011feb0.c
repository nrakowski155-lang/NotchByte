// rea decompile_all
// name: FUN_10011feb0
// address: 0x10011feb0
// body: available
// range: 0x10011feb0-0x100120017 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10011feb0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13)

{
  undefined8 uVar1;
  undefined7 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong local_c8 [2];
  undefined1 local_b8;
  undefined2 uStack_b7;
  undefined4 uStack_b5;
  undefined1 uStack_b1;
  undefined8 local_b0;
  undefined8 local_a8;
  
  uVar7 = 0;
  FUN_100002820(0);
  local_c8[0] = 0;
  local_c8[1] = 0;
  SwiftUI::State::init(&local_b8,local_c8,uVar7);
  uVar6 = local_a8;
  uVar3 = local_b0;
  uVar1 = CONCAT17(uStack_b1,CONCAT43(uStack_b5,CONCAT21(uStack_b7,local_b8)));
  local_c8[0] = 0;
  local_c8[1] = 0;
  SwiftUI::State::init(&local_b8,local_c8,uVar7);
  uVar4 = local_b0;
  uVar7 = CONCAT17(uStack_b1,CONCAT43(uStack_b5,CONCAT21(uStack_b7,local_b8)));
  local_c8[0] = 0;
  SwiftUI::State::init(&local_b8,local_c8,PTR___type_metadata_for_Swift_Double_100701798);
  uVar5 = local_b0;
  uVar2 = CONCAT43(uStack_b5,CONCAT21(uStack_b7,local_b8));
  local_c8[0] = local_c8[0] & 0xffffffffffffff00;
  SwiftUI::State::init(&local_b8,local_c8,PTR___type_metadata_for_Swift_Bool_100701758);
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_8;
  param_1[4] = param_9;
  param_1[5] = param_10;
  param_1[6] = param_11;
  param_1[7] = param_5;
  param_1[8] = param_6;
  param_1[9] = param_7;
  param_1[10] = param_12;
  param_1[0xb] = param_13;
  param_1[0xc] = uVar1;
  param_1[0xd] = uVar3;
  param_1[0xe] = uVar6;
  param_1[0xf] = uVar7;
  param_1[0x10] = uVar4;
  param_1[0x11] = local_a8;
  param_1[0x12] = CONCAT17(uStack_b1,uVar2);
  param_1[0x13] = uVar5;
  *(undefined1 *)(param_1 + 0x14) = local_b8;
  *(undefined4 *)((long)param_1 + 0xa4) = uStack_b5;
  *(uint *)((long)param_1 + 0xa1) = CONCAT13((undefined1)uStack_b5,CONCAT21(uStack_b7,local_b8));
  param_1[0x15] = local_b0;
  return;
}

