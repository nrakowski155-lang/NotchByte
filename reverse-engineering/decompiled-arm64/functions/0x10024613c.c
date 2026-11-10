// rea decompile_all
// name: FUN_10024613c
// address: 0x10024613c
// body: available
// range: 0x10024613c-0x100246383 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100246304 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10024613c(long param_1,uint param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  KeyedEncodingContainer<undefined> KVar4;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  code *pcVar5;
  long lVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 auStack_90 [8];
  long local_88;
  uint local_7c;
  long local_78;
  long local_70;
  undefined1 local_53;
  undefined1 local_52;
  undefined1 local_51;
  
  puVar1 = &DAT_100770818;
  local_7c = param_2;
  FUN_1001be828();
  local_78 = *(long *)(puVar1 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_78 + 0x40));
  puVar7 = auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_100770820;
  FUN_1001be828();
  local_88 = *(long *)(puVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_88 + 0x40));
  puVar8 = puVar7 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_100770828;
  FUN_1001be828();
  local_70 = *(long *)(puVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_70 + 0x40));
  lVar6 = (long)puVar8 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  FUN_1002497b8();
  KVar4 = Swift::Encoder::_container();
  if ((param_2 & 0xff) == 3) {
    local_51 = 1;
    FUN_1002497f8();
    Swift::KeyedEncodingContainer::_nestedContainer
              (puVar7,KVar4.unknown,&local_51,puVar3,&DAT_10071dca0,KVar4.unknown);
    FUN_1002498f8();
    Swift::KeyedEncodingContainer::_encode();
    pcVar5 = *(code **)(local_78 + 8);
    puVar2 = puVar1;
    puVar8 = puVar7;
  }
  else {
    local_52 = 0;
    FUN_100249878();
    Swift::KeyedEncodingContainer::_nestedContainer
              (puVar8,KVar4.unknown,&local_52,puVar3,&DAT_10071dc10,KVar4.unknown);
    local_53 = (undefined1)local_7c;
    FUN_100249938();
    Swift::KeyedEncodingContainer::_encode(&local_53);
    pcVar5 = *(code **)(local_88 + 8);
  }
  (*pcVar5)(puVar8,puVar2);
  (**(code **)(local_70 + 8))(lVar6,puVar3);
  return;
}

