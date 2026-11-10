// rea decompile_all
// name: FUN_1003500a8
// address: 0x1003500a8
// body: available
// range: 0x1003500a8-0x1003501ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1003500a8(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  undefined8 uVar4;
  _StringGuts _Var5;
  undefined8 uVar6;
  undefined *puVar7;
  undefined8 uVar8;
  char cVar9;
  char cVar10;
  code *pcVar11;
  bool bVar12;
  ulong uVar13;
  _StringGuts _Var14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  
  lVar16 = *(long *)(param_1 + 0x10);
  if (lVar16 == *(long *)(param_2 + 0x10)) {
    if ((lVar16 != 0) && (param_1 != param_2)) {
      lVar17 = 0;
      do {
        if (lVar16 == 0) {
                    /* WARNING: Does not return */
          pcVar11 = (code *)SoftwareBreakpoint(1,0x1003501f0);
          (*pcVar11)();
        }
        lVar1 = param_1 + lVar17;
        _Var14.unknown = *(undefined **)(lVar1 + 0x40);
        _Var5.unknown = *(undefined **)(lVar1 + 0x48);
        uVar15 = *(undefined8 *)(lVar1 + 0x50);
        uVar6 = *(undefined8 *)(lVar1 + 0x58);
        cVar9 = *(char *)(lVar1 + 0x60);
        uVar13 = *(ulong *)(lVar1 + 0x20);
        lVar2 = param_2 + lVar17;
        puVar3 = *(undefined **)(lVar2 + 0x40);
        puVar7 = *(undefined **)(lVar2 + 0x48);
        uVar4 = *(undefined8 *)(lVar2 + 0x50);
        uVar8 = *(undefined8 *)(lVar2 + 0x58);
        cVar10 = *(char *)(lVar2 + 0x60);
        FUN_10034dfa0(uVar13,*(undefined8 *)(lVar1 + 0x28),*(undefined8 *)(lVar1 + 0x30),
                      *(undefined8 *)(lVar1 + 0x38),*(undefined8 *)(lVar2 + 0x20),
                      *(undefined8 *)(lVar2 + 0x28),*(undefined8 *)(lVar2 + 0x30),
                      *(undefined8 *)(lVar2 + 0x38));
        if ((uVar13 & 1) == 0) goto LAB_1003501c0;
        if (cVar9 == '\0') {
          if (cVar10 != '\0') goto LAB_1003501c0;
LAB_100350180:
          if (((_Var14.unknown != puVar3) || (_Var5.unknown != puVar7)) &&
             (bVar12 = Swift::_stringCompareWithSmolCheck
                                 (_Var14,_Var5,(_StringComparisonResult)(__int8)puVar3), !bVar12))
          goto LAB_1003501c0;
        }
        else {
          if (cVar9 == '\x01') {
            if (cVar10 == '\x01') goto LAB_100350180;
            goto LAB_1003501c0;
          }
          if ((cVar10 != '\x02') ||
             (FUN_10034dfa0(_Var14.unknown,_Var5.unknown,uVar15,uVar6,puVar3,puVar7,uVar4,uVar8),
             ((ulong)_Var14.unknown & 1) == 0)) goto LAB_1003501c0;
        }
        lVar17 = lVar17 + 0x48;
        lVar16 = lVar16 + -1;
      } while (lVar16 != 0);
    }
    uVar15 = 1;
  }
  else {
LAB_1003501c0:
    uVar15 = 0;
  }
  return uVar15;
}

