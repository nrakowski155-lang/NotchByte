// rea decompile_all
// name: FUN_1002352d4
// address: 0x1002352d4
// body: available
// range: 0x1002352d4-0x1002354bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002352d4(long param_1,long param_2)

{
  _StringGuts _Var1;
  undefined *puVar2;
  _StringGuts _Var3;
  uint uVar4;
  code *pcVar5;
  bool bVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  ulong *puVar13;
  ulong *puVar14;
  
  lVar12 = *(long *)(param_1 + 0x10);
  if (lVar12 == *(long *)(param_2 + 0x10)) {
    if ((lVar12 != 0) && (param_1 != param_2)) {
      puVar14 = (ulong *)(param_2 + 0x20);
      puVar13 = (ulong *)(param_1 + 0x20);
      do {
        if (lVar12 == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x1002354c0);
          (*pcVar5)();
        }
        uVar9 = *puVar13;
        uVar8 = *puVar14;
        uVar4 = (uint)(uVar9 >> 0x20);
        uVar10 = uVar4 >> 0x1d;
        if (uVar4 >> 0x1d < 3) {
          if (uVar10 == 0) {
            if ((uVar8 >> 0x3d != 0) || (*(char *)(uVar9 + 0x10) != *(char *)(uVar8 + 0x10)))
            goto LAB_100235498;
          }
          else if (uVar10 == 1) {
            if ((uVar8 >> 0x3d != 1) ||
               (*(long *)((uVar9 & 0x1fffffffffffffff) + 0x10) !=
                *(long *)((uVar8 & 0x1fffffffffffffff) + 0x10))) goto LAB_100235498;
          }
          else if ((uVar8 >> 0x3d != 2) ||
                  (*(double *)((uVar9 & 0x1fffffffffffffff) + 0x10) !=
                   *(double *)((uVar8 & 0x1fffffffffffffff) + 0x10))) goto LAB_100235498;
        }
        else if (uVar10 < 5) {
          if (uVar10 == 3) {
            if (uVar8 >> 0x3d != 3) goto LAB_100235498;
            _Var1.unknown = *(undefined **)((uVar9 & 0x1fffffffffffffff) + 0x10);
            _Var3.unknown = *(undefined **)((uVar9 & 0x1fffffffffffffff) + 0x18);
            puVar2 = *(undefined **)((uVar8 & 0x1fffffffffffffff) + 0x10);
            if ((_Var1.unknown != puVar2 ||
                 _Var3.unknown != *(undefined **)((uVar8 & 0x1fffffffffffffff) + 0x18)) &&
               (bVar6 = Swift::_stringCompareWithSmolCheck
                                  (_Var1,_Var3,(_StringComparisonResult)(__int8)puVar2), !bVar6))
            goto LAB_100235498;
          }
          else {
            if (uVar8 >> 0x3d != 4) goto LAB_100235498;
            uVar11 = *(ulong *)((uVar9 & 0x1fffffffffffffff) + 0x10);
            uVar7 = *(undefined8 *)((uVar8 & 0x1fffffffffffffff) + 0x10);
            _swift_retain(uVar8 & 0x1fffffffffffffff);
            _swift_retain(uVar9 & 0x1fffffffffffffff);
            FUN_1002352d4(uVar11,uVar7);
LAB_100235480:
            _swift_release(uVar9 & 0x1fffffffffffffff);
            _swift_release(uVar8 & 0x1fffffffffffffff);
            if ((uVar11 & 1) == 0) goto LAB_100235498;
          }
        }
        else {
          if (uVar10 == 5) {
            if (uVar8 >> 0x3d == 5) {
              uVar11 = *(ulong *)((uVar9 & 0x1fffffffffffffff) + 0x10);
              uVar7 = *(undefined8 *)((uVar8 & 0x1fffffffffffffff) + 0x10);
              _swift_retain(uVar8 & 0x1fffffffffffffff);
              _swift_retain(uVar9 & 0x1fffffffffffffff);
              FUN_100253f8c(uVar11,uVar7);
              goto LAB_100235480;
            }
            goto LAB_100235498;
          }
          if (uVar8 != 0xc000000000000000) goto LAB_100235498;
        }
        puVar14 = puVar14 + 1;
        lVar12 = lVar12 + -1;
        puVar13 = puVar13 + 1;
      } while (lVar12 != 0);
    }
    uVar7 = 1;
  }
  else {
LAB_100235498:
    uVar7 = 0;
  }
  return uVar7;
}

