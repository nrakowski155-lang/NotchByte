// rea decompile_all
// name: FUN_100457844
// address: 0x100457844
// body: available
// range: 0x100457844-0x100457a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001004579dc */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100457844(ulong *param_1,ulong param_2)

{
  ulong *puVar1;
  code *pcVar2;
  bool bVar3;
  __int64 _Var4;
  undefined *puVar5;
  _ArrayBuffer<undefined> _Var6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong *puVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  undefined *local_80;
  ulong uStack_78;
  ulong *local_70;
  ulong uStack_68;
  undefined1 auStack_58 [8];
  
  uVar10 = *param_1;
  _swift_bridgeObjectRetain_n(param_2,2);
  uVar12 = uVar10;
  _swift_isUniquelyReferenced_nonNull_native();
  if ((uVar12 & 1) == 0) {
    FUN_100455ec0();
  }
  uVar12 = *(ulong *)(uVar10 + 0x10);
  puVar1 = (ulong *)(uVar10 + 0x20);
  local_70 = puVar1;
  uStack_68 = uVar12;
  _swift_bridgeObjectRetain_n(param_2,3);
  _Var4 = Swift::_minimumMergeRunLength(uVar12);
  if (_Var4 < (long)uVar12) {
    _Var6.unknown = PTR___swiftEmptyArrayStorage_1007028e8;
    if (1 < uVar12) {
      puVar5 = &DAT_100777510;
      FUN_1001be828(&DAT_100777510);
      _Var6 = Swift::Array<undefined>::_allocateBufferUninitialized(puVar5,puVar5);
      *(ulong *)(_Var6.unknown + 0x10) = uVar12 >> 1;
    }
    local_80 = _Var6.unknown + 0x20;
    uStack_78 = uVar12 >> 1;
    _swift_bridgeObjectRetain(param_2);
    FUN_1004570c4(&local_80,auStack_58,&local_70,_Var4,param_2);
    _swift_bridgeObjectRelease(param_2);
    *(undefined8 *)(_Var6.unknown + 0x10) = 0;
    _swift_bridgeObjectRelease_n(param_2,3);
    _swift_bridgeObjectRelease(_Var6.unknown);
  }
  else {
    if (1 < uVar12) {
      uVar9 = *(ulong *)(param_2 + 0x10);
      _swift_bridgeObjectRetain(param_2);
      lVar7 = -1;
      uVar11 = 1;
      puVar13 = puVar1;
      do {
        uVar16 = (puVar1 + uVar11 * 2)[1];
        uVar15 = puVar1[uVar11 * 2];
        lVar8 = lVar7;
        puVar14 = puVar13;
        do {
          if ((long)uVar15 < 0) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x100457a90);
            (*pcVar2)();
          }
          if ((long)uVar16 < 0) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x100457a94);
            (*pcVar2)();
          }
          if ((long)*puVar14 < 0) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x100457a98);
            (*pcVar2)();
          }
          if (((long)uVar9 < (long)uVar15) ||
             (((long)uVar9 < (long)uVar16 || uVar9 < *puVar14) || (long)uVar9 < (long)puVar14[1])) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x100457a9c);
            (*pcVar2)();
          }
          if ((long)puVar14[1] < 0) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x100457aa0);
            (*pcVar2)();
          }
          uVar15 = param_2;
          _swift_bridgeObjectRetain();
          FUN_100430918();
          _swift_bridgeObjectRelease(param_2);
          if ((uVar15 & 1) == 0) break;
          uVar18 = puVar14[1];
          uVar17 = *puVar14;
          uVar16 = puVar14[3];
          uVar15 = puVar14[2];
          puVar14[1] = uVar16;
          *puVar14 = uVar15;
          puVar14[3] = uVar18;
          puVar14[2] = uVar17;
          bVar3 = lVar8 != -1;
          lVar8 = lVar8 + 1;
          puVar14 = puVar14 + -2;
        } while (bVar3);
        uVar11 = uVar11 + 1;
        puVar13 = puVar13 + 2;
        lVar7 = lVar7 + -1;
      } while (uVar11 != uVar12);
      _swift_bridgeObjectRelease(param_2);
    }
    _swift_bridgeObjectRelease_n(param_2,3);
  }
  *param_1 = uVar10;
  _swift_bridgeObjectRelease_n(param_2,2);
  return;
}

