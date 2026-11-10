// rea decompile_all
// name: FUN_1000e1f2c
// address: 0x1000e1f2c
// body: available
// range: 0x1000e1f2c-0x1000e2107 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001000e2098) */

void FUN_1000e1f2c(long param_1,undefined8 param_2,uint param_3,undefined8 param_4,
                  undefined4 param_5)

{
  undefined4 uVar1;
  uint uVar2;
  undefined *puVar3;
  ulong uVar4;
  long extraout_x8;
  long unaff_x21;
  long lVar5;
  undefined1 auStack_80 [8];
  undefined4 local_78;
  uint uStack_74;
  undefined8 local_70;
  byte local_68;
  undefined1 local_55;
  undefined1 local_54;
  undefined1 local_53;
  undefined1 local_52;
  undefined1 local_51;
  
  puVar3 = &DAT_1007655d0;
  local_78 = param_5;
  uStack_74 = param_3;
  FUN_1000025c4();
  lVar5 = *(long *)(puVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  FUN_1000e2ed4();
  Swift::Encoder::_container();
  local_51 = 0;
  Swift::KeyedEncodingContainer::_encode(param_2,&local_51,puVar3);
  uVar2 = uStack_74;
  uVar1 = local_78;
  if (unaff_x21 == 0) {
    local_52 = 1;
    Swift::KeyedEncodingContainer::_encode(uStack_74 & 1,&local_52,puVar3);
    local_53 = 2;
    Swift::KeyedEncodingContainer::_encode(uVar2 >> 8 & 1,&local_53,puVar3);
    uVar4 = (ulong)(uVar2 >> 0x10 & 1);
    local_54 = 3;
    Swift::KeyedEncodingContainer::_encode(uVar4,&local_54,puVar3);
    local_68 = (byte)uVar1 & 1;
    local_55 = 4;
    local_70 = param_4;
    FUN_1000e2f54();
    Swift::KeyedEncodingContainer::_encode(&local_70,&local_55,puVar3,&DAT_10070d800,uVar4);
    (**(code **)(lVar5 + 8))(auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar3);
  }
  else {
    (**(code **)(lVar5 + 8))(auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar3);
  }
  return;
}

