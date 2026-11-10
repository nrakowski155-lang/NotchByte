// rea decompile_all
// name: FUN_100517a80
// address: 0x100517a80
// body: available
// range: 0x100517a80-0x100517b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100517a80(ID *param_1,class_t *param_2)

{
  undefined8 *puVar1;
  class_t *pcVar2;
  ID IVar3;
  undefined8 *unaff_x20;
  objc_super local_120;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  uStack_68 = unaff_x20[0x15];
  local_70 = unaff_x20[0x14];
  uStack_58 = unaff_x20[0x17];
  uStack_60 = unaff_x20[0x16];
  uStack_48 = unaff_x20[0x19];
  local_50 = unaff_x20[0x18];
  uStack_38 = unaff_x20[0x1b];
  uStack_40 = unaff_x20[0x1a];
  uStack_a8 = unaff_x20[0xd];
  local_b0 = unaff_x20[0xc];
  uStack_98 = unaff_x20[0xf];
  uStack_a0 = unaff_x20[0xe];
  uStack_88 = unaff_x20[0x11];
  local_90 = unaff_x20[0x10];
  uStack_78 = unaff_x20[0x13];
  uStack_80 = unaff_x20[0x12];
  uStack_e8 = unaff_x20[5];
  local_f0 = unaff_x20[4];
  uStack_d8 = unaff_x20[7];
  uStack_e0 = unaff_x20[6];
  uStack_c8 = unaff_x20[9];
  local_d0 = unaff_x20[8];
  uStack_b8 = unaff_x20[0xb];
  uStack_c0 = unaff_x20[10];
  uStack_108 = unaff_x20[1];
  local_110 = *unaff_x20;
  uStack_f8 = unaff_x20[3];
  uStack_100 = unaff_x20[2];
  FUN_100517110();
  pcVar2 = param_2;
  _objc_allocWithZone();
  puVar1 = (undefined8 *)
           ((long)&pcVar2->isa + _TtCV10CodeEditor27UXCodeTextViewRepresentable11Coordinator::parent
           );
  puVar1[1] = uStack_108;
  *puVar1 = local_110;
  puVar1[3] = uStack_f8;
  puVar1[2] = uStack_100;
  puVar1[9] = uStack_c8;
  puVar1[8] = local_d0;
  puVar1[0xb] = uStack_b8;
  puVar1[10] = uStack_c0;
  puVar1[5] = uStack_e8;
  puVar1[4] = local_f0;
  puVar1[7] = uStack_d8;
  puVar1[6] = uStack_e0;
  puVar1[0x11] = uStack_88;
  puVar1[0x10] = local_90;
  puVar1[0x13] = uStack_78;
  puVar1[0x12] = uStack_80;
  puVar1[0xd] = uStack_a8;
  puVar1[0xc] = local_b0;
  puVar1[0xf] = uStack_98;
  puVar1[0xe] = uStack_a0;
  puVar1[0x19] = uStack_48;
  puVar1[0x18] = local_50;
  puVar1[0x1b] = uStack_38;
  puVar1[0x1a] = uStack_40;
  puVar1[0x15] = uStack_68;
  puVar1[0x14] = local_70;
  puVar1[0x17] = uStack_58;
  puVar1[0x16] = uStack_60;
  FUN_10051840c(&local_110);
  local_120.receiver = (ID)pcVar2;
  local_120.super_class = param_2;
  IVar3 = _objc_msgSendSuper2(&local_120,"init");
  *param_1 = IVar3;
  return;
}

