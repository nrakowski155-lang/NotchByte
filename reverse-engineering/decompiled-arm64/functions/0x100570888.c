// rea decompile_all
// name: FUN_100570888
// address: 0x100570888
// body: available
// range: 0x100570888-0x1005709b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010057095c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100570888(ulong *param_1)

{
  double *pdVar1;
  bool bVar2;
  __int64 _Var3;
  _ArrayBuffer<undefined> _Var4;
  long lVar5;
  ulong uVar6;
  double *pdVar7;
  long lVar8;
  double *pdVar9;
  ulong uVar10;
  ulong uVar11;
  double dVar12;
  double dVar13;
  undefined *local_68;
  ulong uStack_60;
  undefined1 auStack_58 [8];
  double *local_50;
  ulong uStack_48;
  
  uVar10 = *param_1;
  uVar11 = uVar10;
  _swift_isUniquelyReferenced_nonNull_native();
  if ((uVar11 & 1) == 0) {
    FUN_100571cc8();
  }
  uVar11 = *(ulong *)(uVar10 + 0x10);
  pdVar1 = (double *)(uVar10 + 0x20);
  local_50 = pdVar1;
  uStack_48 = uVar11;
  _Var3 = Swift::_minimumMergeRunLength(uVar11);
  if (_Var3 < (long)uVar11) {
    _Var4.unknown = PTR___swiftEmptyArrayStorage_1007028e8;
    if (1 < uVar11) {
      _Var4 = Swift::Array<undefined>::_allocateBufferUninitialized
                        (_Var3,PTR___type_metadata_for_CoreGraphics_CGFloat_100702c48);
      *(ulong *)(_Var4.unknown + 0x10) = uVar11 >> 1;
    }
    local_68 = _Var4.unknown + 0x20;
    uStack_60 = uVar11 >> 1;
    FUN_1005709b8(&local_68,auStack_58,&local_50,_Var3);
    *(undefined8 *)(_Var4.unknown + 0x10) = 0;
    _swift_bridgeObjectRelease(_Var4.unknown);
  }
  else if (1 < uVar11) {
    lVar5 = -1;
    uVar6 = 1;
    pdVar7 = pdVar1;
    do {
      dVar12 = pdVar1[uVar6];
      lVar8 = lVar5;
      pdVar9 = pdVar7;
      do {
        dVar13 = *pdVar9;
        if (dVar13 <= dVar12) break;
        *pdVar9 = dVar12;
        pdVar9[1] = dVar13;
        bVar2 = lVar8 != -1;
        lVar8 = lVar8 + 1;
        pdVar9 = pdVar9 + -1;
      } while (bVar2);
      uVar6 = uVar6 + 1;
      pdVar7 = pdVar7 + 1;
      lVar5 = lVar5 + -1;
    } while (uVar6 != uVar11);
  }
  *param_1 = uVar10;
  return;
}

