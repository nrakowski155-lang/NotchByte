// rea decompile_all
// name: FUN_1000e1868
// address: 0x1000e1868
// body: available
// range: 0x1000e1868-0x1000e1a8b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001000e1a1c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1000e1868(long param_1,undefined8 param_2,uint param_3)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  KeyedEncodingContainer<undefined> KVar4;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar5;
  long lVar6;
  undefined1 *puVar7;
  long lVar8;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  long local_90;
  undefined *local_88;
  uint local_7c;
  long local_78;
  undefined1 local_62;
  undefined1 local_61;
  
  puVar2 = &DAT_100765638;
  local_98 = param_2;
  local_7c = param_3;
  FUN_1000025c4();
  local_90 = *(long *)(puVar2 + -8);
  local_88 = puVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_90 + 0x40));
  puVar7 = auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_100765640;
  FUN_1000025c4();
  lVar5 = *(long *)(puVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  lVar8 = (long)puVar7 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_100765648;
  FUN_1000025c4();
  local_78 = *(long *)(puVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_78 + 0x40));
  lVar6 = lVar8 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  FUN_1000e3150();
  KVar4 = Swift::Encoder::_container();
  uVar1 = local_98;
  if ((local_7c & 1) == 0) {
    local_61 = 1;
    FUN_1000e3190();
    KVar4 = Swift::KeyedEncodingContainer::_nestedContainer
                      (puVar7,KVar4.unknown,&local_61,puVar3,&DAT_10070d940,KVar4.unknown);
    puVar2 = local_88;
    Swift::KeyedEncodingContainer::_encode(uVar1,KVar4.unknown,local_88);
    (**(code **)(local_90 + 8))(puVar7,puVar2);
    (**(code **)(local_78 + 8))(lVar6,puVar3);
  }
  else {
    local_62 = 0;
    FUN_1000e31d0();
    Swift::KeyedEncodingContainer::_nestedContainer
              (lVar8,KVar4.unknown,&local_62,puVar3,&DAT_10070d8b0,KVar4.unknown);
    (**(code **)(lVar5 + 8))(lVar8,puVar2);
    (**(code **)(local_78 + 8))(lVar6,puVar3);
  }
  return;
}

