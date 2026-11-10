// rea decompile_all
// name: FUN_10023cf68
// address: 0x10023cf68
// body: available
// range: 0x10023cf68-0x10023d15f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010023d0ec */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10023cf68(undefined8 param_1,code *param_2,undefined8 param_3,_ArrayBuffer param_4,
                  undefined8 param_5,undefined8 param_6,long param_7,undefined8 param_8,
                  undefined8 param_9)

{
  _CocoaArrayWrapper _Var1;
  bool bVar2;
  UnsafeMutablePointer<undefined> start;
  _ContiguousArrayBuffer<undefined> _Var3;
  _ArrayBuffer _Var4;
  undefined *puVar5;
  ContiguousArray<undefined> CVar6;
  long extraout_x8;
  long extraout_x12;
  undefined1 *puVar7;
  long unaff_x21;
  long lVar8;
  undefined1 *puVar9;
  undefined8 auStack_a0 [2];
  undefined1 auStack_90 [8];
  undefined8 local_88;
  undefined8 uStack_80;
  long local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  lVar8 = *(long *)(param_7 + -8);
  _Var4.unknown = param_4.unknown;
  local_88 = param_6;
  uStack_80 = param_8;
  local_70 = param_9;
  local_68 = param_3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  puVar9 = auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar7 = puVar9 + -extraout_x12;
  bVar2 = Swift::_ArrayBuffer::get__isNative(_Var4);
  local_78 = param_7;
  if (bVar2) {
    start = Swift::_ArrayBuffer::get_firstElementAddress(param_4);
    bVar2 = Swift::_ArrayBuffer::get__isNative(param_4);
    if (bVar2) {
      _Var3 = Swift::_ArrayBuffer::get__native(param_4);
      Swift::_ContiguousArrayBuffer::get_count((_ContiguousArrayBuffer)_Var3.unknown);
      _swift_release(_Var3.unknown);
    }
    else {
      _Var1.unknown = param_4.unknown & 0xffffffffffffff8;
      if ((long)param_4.unknown < 0) {
        _Var1.unknown = param_4.unknown;
      }
      Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
    }
    Swift::UnsafeBufferPointer::_init((__int64)start.unknown);
    (*param_2)(param_1);
  }
  else {
    _Var4 = Swift::_ArrayBuffer::typeMetadataAccessor();
    _swift_bridgeObjectRetain(param_4.unknown);
    puVar5 = PTR_Swift__Swift___ArrayBuffer<undefined>_>Swift__Sequence_100701ef8;
    _swift_getWitnessTable
              (PTR_Swift__Swift___ArrayBuffer<undefined>_>Swift__Sequence_100701ef8,_Var4.unknown);
    CVar6 = Swift::ContiguousArray::_init(puVar5,param_5,_Var4.unknown,puVar5);
    *(code **)(puVar7 + -0x10) = FUN_10023d1e0;
    FUN_10023d160(param_1,param_2,local_68,CVar6.unknown,param_5,local_88,param_7,uStack_80,puVar7);
    _swift_release(CVar6.unknown);
    puVar9 = puVar7;
  }
  if (unaff_x21 != 0) {
    (**(code **)(lVar8 + 0x20))(local_70,puVar9,local_78);
  }
  return;
}

