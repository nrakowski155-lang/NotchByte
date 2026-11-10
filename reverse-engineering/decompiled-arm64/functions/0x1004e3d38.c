// rea decompile_all
// name: FUN_1004e3d38
// address: 0x1004e3d38
// body: available
// range: 0x1004e3d38-0x1004e3e7f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004e3d38(long param_1,ulong param_2)

{
  Calendar CVar1;
  long lVar2;
  DateComponents DVar3;
  undefined *puVar4;
  long local_80;
  long local_78;
  undefined *puStack_70;
  undefined *local_68;
  undefined *puStack_60;
  undefined *local_58;
  undefined *puStack_50;
  long local_48;
  undefined *puStack_40;
  long local_38;
  long local_30;
  long local_28;
  
  CVar1 = Foundation::Calendar::typeMetadataAccessor();
  if (param_2 < 0x40) {
    local_80 = *(long *)(CVar1.unknown + -8) + 0x40;
    lVar2 = 0x13f;
    FUN_1004e3b08();
    if (param_2 < 0x40) {
      local_78 = *(long *)(lVar2 + -8) + 0x40;
      puStack_70 = &DAT_100679b10;
      local_68 = PTR___value_witness_table_for_Builtin_Int64_100701068 + 0x40;
      puStack_60 = local_68;
      local_58 = local_68;
      puStack_50 = local_68;
      DVar3 = Foundation::DateComponents::typeMetadataAccessor();
      if (param_2 < 0x40) {
        local_48 = *(long *)(DVar3.unknown + -8) + 0x40;
        puStack_40 = &DAT_100679b28;
        puVar4 = &DAT_10077ad70;
        lVar2 = 0x13f;
        FUN_1000825e0(0x13f,&DAT_10077ad70,PTR_typeMetadataAccessor_1006fd538);
        if (puVar4 < (undefined *)0x40) {
          local_38 = *(long *)(lVar2 + -8) + 0x40;
          puVar4 = &DAT_10077ad78;
          lVar2 = 0x13f;
          FUN_1000825e0(0x13f,&DAT_10077ad78,PTR_typeMetadataAccessor_1006fd878);
          if (puVar4 < (undefined *)0x40) {
            local_30 = *(long *)(lVar2 + -8) + 0x40;
            puVar4 = &DAT_10077ad80;
            lVar2 = 0x13f;
            FUN_1000825e0(0x13f,&DAT_10077ad80,PTR_typeMetadataAccessor_1006fdc80);
            if (puVar4 < (undefined *)0x40) {
              local_28 = *(long *)(lVar2 + -8) + 0x40;
              _swift_updateClassMetadata2(param_1,0x100,0xc,&local_80,param_1 + 0x50);
            }
          }
        }
      }
    }
  }
  return;
}

