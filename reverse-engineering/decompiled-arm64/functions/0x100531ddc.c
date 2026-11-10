// rea decompile_all
// name: FUN_100531ddc
// address: 0x100531ddc
// body: available
// range: 0x100531ddc-0x100531efb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100531e48 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100531ddc(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined1 local_118;
  undefined1 local_117;
  undefined *local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar6 = param_2[2];
  uVar3 = *(undefined1 *)(param_2 + 3);
  FUN_100528a48(uVar1,uVar2,uVar6,uVar3);
  uVar4 = 0;
  FUN_100579388();
  uVar5 = uVar4;
  FUN_1005314d4();
  _swift_retain(param_5);
  local_110 = (undefined *)SwiftUI::ObservedObject::init(uVar5,uVar4,uVar5);
  local_117 = 1;
  local_130 = uVar1;
  uStack_128 = uVar2;
  local_120 = uVar6;
  local_118 = uVar3;
  uStack_108 = uVar4;
  SwiftUI::Alignment::get_center((Alignment)local_110);
  FUN_10058614c(&local_100,0,1,0,1,0,1,0,1);
  FUN_100532370(&local_130);
  param_1[0xd] = uStack_98;
  param_1[0xc] = local_a0;
  param_1[0xf] = uStack_88;
  param_1[0xe] = uStack_90;
  param_1[0x11] = uStack_78;
  param_1[0x10] = local_80;
  param_1[0x13] = uStack_68;
  param_1[0x12] = uStack_70;
  param_1[5] = uStack_d8;
  param_1[4] = local_e0;
  param_1[7] = uStack_c8;
  param_1[6] = uStack_d0;
  param_1[9] = uStack_b8;
  param_1[8] = local_c0;
  param_1[0xb] = uStack_a8;
  param_1[10] = uStack_b0;
  param_1[1] = uStack_f8;
  *param_1 = local_100;
  param_1[3] = uStack_e8;
  param_1[2] = uStack_f0;
  return;
}

