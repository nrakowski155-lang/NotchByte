// rea decompile_all
// name: FUN_1001294a0
// address: 0x1001294a0
// body: available
// range: 0x1001294a0-0x1001295ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1001294a0(long param_1,ulong param_2)

{
  UUID UVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  long local_148;
  undefined *puStack_140;
  undefined *local_138;
  undefined *puStack_130;
  undefined *local_128;
  undefined *puStack_120;
  undefined *local_118;
  undefined *puStack_110;
  undefined *local_108;
  undefined *puStack_100;
  undefined *local_f8;
  undefined *puStack_f0;
  undefined *local_e8;
  undefined *puStack_e0;
  undefined *local_d8;
  undefined *puStack_d0;
  undefined *local_c8;
  undefined *puStack_c0;
  undefined *local_b8;
  undefined *puStack_b0;
  undefined *local_a8;
  undefined *puStack_a0;
  undefined *local_98;
  undefined *puStack_90;
  undefined *local_88;
  undefined *puStack_80;
  undefined *local_78;
  undefined *puStack_70;
  undefined *local_68;
  undefined *puStack_60;
  undefined *local_58;
  undefined *puStack_50;
  undefined *local_48;
  undefined *puStack_40;
  undefined *local_38;
  undefined *puStack_30;
  undefined *local_28;
  
  UVar1 = Foundation::UUID::typeMetadataAccessor();
  if (param_2 < 0x40) {
    local_148 = *(long *)(UVar1.unknown + -8) + 0x40;
    puStack_140 = PTR___value_witness_table_for_____>____1007028e0 + 0x40;
    puStack_130 = &DAT_10061f410;
    puStack_120 = &DAT_10061f428;
    local_118 = PTR___value_witness_table_for_Builtin_UnknownObject_100701050 + 0x40;
    puStack_110 = PTR___value_witness_table_for_Builtin_NativeObject_100701070 + 0x40;
    puStack_100 = &DAT_10061f428;
    local_e8 = &DAT_10061f440;
    puStack_d0 = &DAT_10061f458;
    puStack_b0 = &DAT_10061f470;
    local_c8 = &DAT_10061f458;
    local_a8 = &DAT_10061f488;
    puStack_a0 = &DAT_10061f4a0;
    local_98 = &DAT_10061f4a0;
    puStack_90 = &DAT_10061f4a0;
    local_88 = &DAT_10061f4a0;
    puStack_80 = &DAT_10061f4a0;
    local_78 = &DAT_10061f4a0;
    puStack_70 = &DAT_10061f4a0;
    local_68 = &DAT_10061f4a0;
    puStack_60 = &DAT_10061f4a0;
    local_58 = &DAT_10061f4a0;
    puStack_50 = &DAT_10061f4a0;
    local_48 = &DAT_10061f4a0;
    puStack_40 = &DAT_10061f4a0;
    local_38 = &DAT_10061f4a0;
    puStack_30 = &DAT_10061f4a0;
    local_138 = puStack_140;
    local_128 = puStack_140;
    local_108 = puStack_140;
    local_f8 = puStack_110;
    puStack_f0 = puStack_140;
    puStack_e0 = puStack_140;
    local_d8 = puStack_140;
    puStack_c0 = puStack_110;
    local_b8 = puStack_140;
    local_28 = puStack_110;
    _swift_initStructMetadata(param_1,0x100,0x25,&local_148,param_1 + 0x10);
    UVar1.unknown = (undefined *)0x0;
    uVar2 = 0;
  }
  else {
    uVar2 = 0x3f;
  }
  auVar3._8_8_ = uVar2;
  auVar3._0_8_ = UVar1.unknown;
  return auVar3;
}

