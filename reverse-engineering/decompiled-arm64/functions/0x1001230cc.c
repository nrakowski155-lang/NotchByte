// rea decompile_all
// name: FUN_1001230cc
// address: 0x1001230cc
// body: available
// range: 0x1001230cc-0x100123213 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001001231b8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1001230cc(ulong *param_1)

{
  long *plVar1;
  bool bVar2;
  __int64 _Var3;
  undefined *puVar4;
  _ArrayBuffer<undefined> _Var5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  undefined *local_68;
  ulong uStack_60;
  undefined1 auStack_58 [8];
  long *local_50;
  ulong uStack_48;
  
  uVar13 = *param_1;
  uVar14 = uVar13;
  _swift_isUniquelyReferenced_nonNull_native();
  if ((uVar14 & 1) == 0) {
    FUN_100174538();
  }
  uVar14 = *(ulong *)(uVar13 + 0x10);
  plVar1 = (long *)(uVar13 + 0x20);
  local_50 = plVar1;
  uStack_48 = uVar14;
  _Var3 = Swift::_minimumMergeRunLength(uVar14);
  if (_Var3 < (long)uVar14) {
    _Var5.unknown = PTR___swiftEmptyArrayStorage_1007028e8;
    if (1 < uVar14) {
      puVar4 = &DAT_100768268;
      FUN_1000025c4(&DAT_100768268);
      _Var5 = Swift::Array<undefined>::_allocateBufferUninitialized(puVar4,puVar4);
      *(ulong *)(_Var5.unknown + 0x10) = uVar14 >> 1;
    }
    local_68 = _Var5.unknown + 0x20;
    uStack_60 = uVar14 >> 1;
    FUN_100123214(&local_68,auStack_58,&local_50,_Var3);
    *(undefined8 *)(_Var5.unknown + 0x10) = 0;
    _swift_bridgeObjectRelease(_Var5.unknown);
  }
  else if (1 < uVar14) {
    lVar6 = -1;
    uVar7 = 1;
    plVar8 = plVar1;
    do {
      lVar9 = plVar1[uVar7 * 2];
      lVar10 = lVar6;
      plVar11 = plVar8;
      do {
        if (*plVar11 <= lVar9) break;
        lVar12 = plVar11[3];
        plVar11[3] = plVar11[1];
        plVar11[2] = *plVar11;
        *plVar11 = lVar9;
        plVar11[1] = lVar12;
        bVar2 = lVar10 != -1;
        lVar10 = lVar10 + 1;
        plVar11 = plVar11 + -2;
      } while (bVar2);
      uVar7 = uVar7 + 1;
      plVar8 = plVar8 + 2;
      lVar6 = lVar6 + -1;
    } while (uVar7 != uVar14);
  }
  *param_1 = uVar13;
  return;
}

