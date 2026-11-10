// rea decompile_all
// name: FUN_10024db78
// address: 0x10024db78
// body: available
// range: 0x10024db78-0x10024dda3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010024dcb8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

uint FUN_10024db78(undefined8 param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,long param_6,long param_7,undefined8 param_8)

{
  undefined *puVar1;
  undefined *puVar2;
  Iterator IVar3;
  __int64 _Var4;
  uint extraout_w8;
  long extraout_x8;
  long extraout_x8_00;
  long unaff_x21;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  long local_c0;
  Zip2Sequence local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  long local_90;
  ushort local_80;
  char cStack_7e;
  
  puVar1 = &DAT_100770158;
  local_a8 = param_1;
  local_a0 = param_5;
  uStack_98 = param_3;
  local_90 = param_8;
  FUN_1001d5f9c();
  puVar2 = puVar1;
  FUN_10024dda4();
  local_c0 = *(long *)(*(long *)(*(long *)(param_7 + 8) + 8) + 8);
  uVar7 = *(undefined8 *)(local_c0 + 8);
  local_b8 = Swift::Zip2Sequence::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(*(long *)(local_b8.unknown + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_b0 = param_4;
  IVar3 = Swift::Zip2Sequence::Iterator::typeMetadataAccessor();
  lVar6 = *(long *)(IVar3._depth + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar6 + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(param_6 + 0x10))(param_2,local_a0,local_90,uStack_98,param_6);
  uVar5 = extraout_w8;
  if (unaff_x21 == 0) {
    local_90 = lVar6;
    Swift::_zip((long)&local_c0 - extraout_x8,param_2,local_a8,puVar1,local_b0,puVar2,uVar7);
    Swift::Zip2Sequence::_makeIterator(local_b8);
    Swift::Zip2Sequence::Iterator::_next(IVar3);
    lVar6 = local_90;
    cStack_7e = (char)(param_2 >> 0x10);
    if ((param_2 & 0x10000) == 0) {
      local_80 = (ushort)param_2;
      uVar5 = 1;
      do {
        uVar5 = (local_80 & 0xff) == local_80 >> 8 & uVar5;
        Swift::Zip2Sequence::Iterator::_next(IVar3);
      } while (cStack_7e != '\x01');
    }
    else {
      uVar5 = 1;
    }
    (**(code **)(lVar6 + 8))(((long)&local_c0 - extraout_x8) - extraout_x8_00,IVar3._depth);
    lVar6 = *(long *)(param_2 + 0x10);
    _swift_bridgeObjectRelease();
    _Var4 = Swift::Collection::get_count();
    uVar5 = lVar6 == _Var4 & uVar5;
  }
  return uVar5 & 1;
}

