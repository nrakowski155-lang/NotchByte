// rea decompile_all
// name: FUN_1005793c0
// address: 0x1005793c0
// body: available
// range: 0x1005793c0-0x100579593 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005793c0(long param_1)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  undefined *local_a8;
  undefined *puStack_a0;
  long local_98;
  long lStack_90;
  long local_88;
  long local_80;
  long local_78;
  long lStack_70;
  long local_68;
  long lStack_60;
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  long local_38;
  undefined *puStack_30;
  undefined *local_28;
  
  local_a8 = PTR___value_witness_table_for_Builtin_UnknownObject_100701050 + 0x40;
  puStack_a0 = &DAT_100680248;
  puVar3 = &DAT_100781c60;
  lVar1 = 0x13f;
  FUN_100579594(0x13f,&DAT_100781c60,PTR___type_metadata_for_Swift_Bool_100701758);
  if (puVar3 < (undefined *)0x40) {
    lVar1 = *(long *)(lVar1 + -8) + 0x40;
    puVar3 = &DAT_100781c68;
    lVar2 = 0x13f;
    local_98 = lVar1;
    lStack_90 = lVar1;
    FUN_100579594(0x13f,&DAT_100781c68,&DAT_100742158);
    if (puVar3 < (undefined *)0x40) {
      local_88 = *(long *)(lVar2 + -8) + 0x40;
      puVar3 = &DAT_100781c70;
      lVar2 = 0x13f;
      FUN_100579594(0x13f,&DAT_100781c70,PTR___type_metadata_for_Swift_String_100701480);
      if (puVar3 < (undefined *)0x40) {
        local_80 = *(long *)(lVar2 + -8) + 0x40;
        puVar3 = &DAT_100781c78;
        lVar2 = 0x13f;
        FUN_100579594(0x13f,&DAT_100781c78,PTR___type_metadata_for_CoreGraphics_CGFloat_100702c48);
        if (puVar3 < (undefined *)0x40) {
          local_78 = *(long *)(lVar2 + -8) + 0x40;
          puVar3 = &DAT_100781c80;
          lVar2 = 0x13f;
          lStack_70 = local_78;
          local_68 = lVar1;
          lStack_60 = lVar1;
          local_58 = lVar1;
          FUN_10057962c(0x13f,&DAT_100781c80,&DAT_100781bd8);
          if (puVar3 < (undefined *)0x40) {
            local_50 = *(long *)(lVar2 + -8) + 0x40;
            puVar3 = &DAT_100781c88;
            lVar1 = 0x13f;
            FUN_100579594(0x13f,&DAT_100781c88,&DAT_100745380);
            if (puVar3 < (undefined *)0x40) {
              local_48 = *(long *)(lVar1 + -8) + 0x40;
              lVar1 = 0x13f;
              FUN_1005795d8();
              if (puVar3 < (undefined *)0x40) {
                local_40 = *(long *)(lVar1 + -8) + 0x40;
                puVar3 = &DAT_100781c98;
                lVar1 = 0x13f;
                FUN_10057962c(0x13f,&DAT_100781c98,&DAT_100781c00);
                if (puVar3 < (undefined *)0x40) {
                  local_38 = *(long *)(lVar1 + -8) + 0x40;
                  puStack_30 = PTR___value_witness_table_for_Builtin_NativeObject_100701070 + 0x40;
                  local_28 = &DAT_100680260;
                  _swift_updateClassMetadata2(param_1,0x100,0x11,&local_a8,param_1 + 0x50);
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}

