// rea decompile_all
// name: FUN_1000a0104
// address: 0x1000a0104
// body: available
// range: 0x1000a0104-0x1000a032b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000a0104(byte *param_1,byte param_2,undefined8 param_3,undefined8 param_4,
                  _ArrayBuffer param_5)

{
  _CocoaArrayWrapper _Var1;
  undefined *puVar2;
  code *pcVar3;
  undefined *puVar4;
  _SliceBuffer<Swift__CocoaArrayWrapper_subscript_getter_:_(Swift_Range<Swift_Int>)__>_Swift__SliceBuffer<Swift_AnyObject>>
  _Var5;
  __int64 _Var6;
  _CocoaArrayWrapper _Var7;
  _ArrayBuffer _Var8;
  _ArrayBuffer _Var9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  _Var9.unknown = param_5.unknown;
  if ((ulong)param_5.unknown >> 0x3e == 0) {
    puVar4 = *(undefined **)((param_5.unknown & 0xffffffffffffff8U) + 0x10);
    if (puVar4 == (undefined *)0x0) {
      uVar10 = 0;
      _Var5.unknown = (undefined *)0x0;
      uVar11 = 0;
      goto LAB_1000a028c;
    }
    _Var7.unknown = puVar4;
    if ((undefined *)0x3 < puVar4) {
      _Var7.unknown = (undefined *)0x4;
    }
    if ((long)puVar4 < (long)_Var7.unknown) {
LAB_1000a0318:
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1000a031c);
      (*pcVar3)();
    }
  }
  else {
    _Var1.unknown = param_5.unknown & 0xffffffffffffff8U;
    if (((ulong)param_5.unknown & 0x8000000000000000) != 0) {
      _Var1.unknown = param_5.unknown;
    }
    _Var6 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
    if (_Var6 < 1) {
      _Var5.unknown = (undefined *)0x0;
      uVar10 = 0;
      uVar11 = uVar10;
      goto LAB_1000a028c;
    }
    puVar4 = (undefined *)Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
    _Var6 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
    if (_Var6 < 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1000a032c);
      (*pcVar3)();
    }
    puVar2 = puVar4;
    if ((undefined *)0x3 < puVar4) {
      puVar2 = (undefined *)0x4;
    }
    _Var7.unknown = (undefined *)0x4;
    if (-1 < (long)puVar4) {
      _Var7.unknown = puVar2;
    }
    _Var6 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
    if (_Var6 < (long)_Var7.unknown) goto LAB_1000a0318;
  }
  if ((((ulong)param_5.unknown & 0xc000000000000001) == 0) || (_Var7.unknown == (undefined *)0x0)) {
    _swift_bridgeObjectRetain(param_5.unknown);
  }
  else {
    FUN_1000de66c(0);
    _swift_bridgeObjectRetain(param_5.unknown);
    Swift::_ArrayBuffer::_typeCheckSlowPath(0,param_5);
    if ((((_Var7.unknown != (undefined *)0x1) &&
         (Swift::_ArrayBuffer::_typeCheckSlowPath(1,param_5), _Var7.unknown != (undefined *)0x2)) &&
        (Swift::_ArrayBuffer::_typeCheckSlowPath(2,param_5), _Var7.unknown != (undefined *)0x3)) &&
       (Swift::_ArrayBuffer::_typeCheckSlowPath(3,param_5), _Var7.unknown != (undefined *)0x4)) {
      Swift::_ArrayBuffer::_typeCheckSlowPath(4,param_5);
      Swift::_ArrayBuffer::_typeCheckSlowPath(5,param_5);
      Swift::_ArrayBuffer::_typeCheckSlowPath(6,param_5);
    }
  }
  if ((ulong)param_5.unknown >> 0x3e == 0) {
    _Var8.unknown = (undefined *)0x0;
    _Var5.unknown = param_5.unknown & 0xffffffffffffff8;
    _Var9.unknown = (undefined *)((long)_Var7.unknown << 1 | 1);
    _Var7.unknown = _Var5.unknown + 0x20;
  }
  else {
    _Var8.unknown = param_5.unknown & 0xffffffffffffff8U;
    if (((ulong)param_5.unknown & 0x8000000000000000) != 0) {
      _Var8.unknown = param_5.unknown;
    }
    _swift_bridgeObjectRetain(param_5.unknown & 0xffffffffffffff8U,param_5.unknown);
    _Var5 = Swift::_CocoaArrayWrapper::_get_subscript((Range<__int64>)0x0,_Var7);
    _swift_bridgeObjectRelease_n(param_5.unknown,2);
  }
  FUN_100178bbc(_Var5.unknown,_Var7.unknown,_Var8.unknown,_Var9.unknown);
  uVar10 = 0x4038000000000000;
  uVar11 = 0x4020000000000000;
LAB_1000a028c:
  *param_1 = param_2 & 1;
  param_1[1] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 1;
  *(undefined **)(param_1 + 0x18) = _Var5.unknown;
  *(undefined8 *)(param_1 + 0x28) = uVar11;
  *(undefined8 *)(param_1 + 0x20) = uVar10;
  return;
}

