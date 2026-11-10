// rea decompile_all
// name: FUN_10035058c
// address: 0x10035058c
// body: available
// range: 0x10035058c-0x100350723 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10035058c(long param_1,long param_2)

{
  ulong uVar1;
  code *pcVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong *puVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  
  lVar8 = *(long *)(param_1 + 0x10);
  if (lVar8 == *(long *)(param_2 + 0x10)) {
    if ((lVar8 != 0) && (param_1 != param_2)) {
      lVar9 = 0;
      do {
        if (lVar9 == lVar8) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10035071c);
          (*pcVar2)();
        }
        puVar6 = (ulong *)(param_1 + 0x20 + lVar9 * 0x28);
        uVar1 = puVar6[4];
        uVar3 = *puVar6;
        puVar7 = (undefined8 *)(param_2 + 0x20 + lVar9 * 0x28);
        uVar11 = puVar7[4];
        FUN_10034dfa0(uVar3,puVar6[1],puVar6[2],puVar6[3],*puVar7,puVar7[1],puVar7[2],puVar7[3]);
        if (((uVar3 & 1) == 0) ||
           (uVar3 = *(ulong *)(uVar1 + 0x10), uVar3 != *(ulong *)(uVar11 + 0x10)))
        goto LAB_1003506e4;
        if (uVar3 != 0 && uVar1 != uVar11) {
          uVar10 = *(ulong *)(uVar1 + 0x20);
          FUN_10034dfa0(uVar10,*(undefined8 *)(uVar1 + 0x28),*(undefined8 *)(uVar1 + 0x30),
                        *(undefined8 *)(uVar1 + 0x38),*(undefined8 *)(uVar11 + 0x20),
                        *(undefined8 *)(uVar11 + 0x28),*(undefined8 *)(uVar11 + 0x30),
                        *(undefined8 *)(uVar11 + 0x38));
          if ((uVar10 & 1) == 0) goto LAB_1003506e4;
          if (uVar3 != 1) {
            if (*(ulong *)(uVar1 + 0x10) < 2) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x100350720);
              (*pcVar2)();
            }
            if (*(ulong *)(uVar11 + 0x10) < 2) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x100350724);
              (*pcVar2)();
            }
            uVar10 = *(ulong *)(uVar1 + 0x40);
            FUN_10034dfa0(uVar10,*(undefined8 *)(uVar1 + 0x48),*(undefined8 *)(uVar1 + 0x50),
                          *(undefined8 *)(uVar1 + 0x58),*(undefined8 *)(uVar11 + 0x40),
                          *(undefined8 *)(uVar11 + 0x48),*(undefined8 *)(uVar11 + 0x50),
                          *(undefined8 *)(uVar11 + 0x58));
            if ((uVar10 & 1) == 0) goto LAB_1003506e4;
            if (uVar3 != 2) {
              puVar7 = (undefined8 *)(uVar1 + 0x78);
              puVar12 = (undefined8 *)(uVar11 + 0x78);
              uVar10 = 2;
              do {
                if (uVar3 == uVar10) {
                    /* WARNING: Does not return */
                  pcVar2 = (code *)SoftwareBreakpoint(1,0x100350710);
                  (*pcVar2)();
                }
                if (*(ulong *)(uVar1 + 0x10) <= uVar10) {
                    /* WARNING: Does not return */
                  pcVar2 = (code *)SoftwareBreakpoint(1,0x100350714);
                  (*pcVar2)();
                }
                if (*(ulong *)(uVar11 + 0x10) <= uVar10) {
                    /* WARNING: Does not return */
                  pcVar2 = (code *)SoftwareBreakpoint(1,0x100350718);
                  (*pcVar2)();
                }
                uVar4 = puVar7[-3];
                FUN_10034dfa0(uVar4,puVar7[-2],puVar7[-1],*puVar7,puVar12[-3],puVar12[-2],
                              puVar12[-1],*puVar12);
                if ((uVar4 & 1) == 0) goto LAB_1003506e4;
                uVar10 = uVar10 + 1;
                puVar7 = puVar7 + 4;
                puVar12 = puVar12 + 4;
              } while (uVar3 != uVar10);
            }
          }
        }
        lVar9 = lVar9 + 1;
      } while (lVar9 != lVar8);
    }
    uVar5 = 1;
  }
  else {
LAB_1003506e4:
    uVar5 = 0;
  }
  return uVar5;
}

