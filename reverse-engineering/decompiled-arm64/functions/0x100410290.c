// rea decompile_all
// name: FUN_100410290
// address: 0x100410290
// body: available
// range: 0x100410290-0x1004103eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100410290(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  code *pcVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long unaff_x20;
  long lVar11;
  ulong uVar12;
  long lVar13;
  
  lVar7 = 0;
  FUN_1004220ac();
  lVar7 = *(long *)(unaff_x20 + *(int *)(lVar7 + 0x34));
  uVar9 = *(ulong *)(lVar7 + 0x10);
  if (uVar9 != 0) {
    uVar12 = 0;
    do {
      if (*(ulong *)(lVar7 + 0x10) <= uVar12) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x1004103ec);
        (*pcVar6)();
      }
      puVar10 = (undefined8 *)(lVar7 + 0x20 + uVar12 * 0x48);
      if ((*(byte *)(puVar10 + 4) & 1) != 0) {
        lVar13 = *(long *)(param_1 + 0x10);
        if (lVar13 == 0) {
          return 1;
        }
        uVar2 = *puVar10;
        uVar4 = puVar10[1];
        uVar3 = puVar10[2];
        uVar5 = puVar10[3];
        uVar8 = *(ulong *)(param_1 + 0x20);
        FUN_10034dfa0(uVar8,*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30),
                      *(undefined8 *)(param_1 + 0x38),uVar2,uVar4,uVar3,uVar5);
        if ((uVar8 & 1) == 0) {
          if (lVar13 == 1) {
            return 1;
          }
          uVar8 = *(ulong *)(param_1 + 0x40);
          FUN_10034dfa0(uVar8,*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x50),
                        *(undefined8 *)(param_1 + 0x58),uVar2,uVar4,uVar3,uVar5);
          if ((uVar8 & 1) == 0) {
            if (lVar13 == 2) {
              return 1;
            }
            lVar11 = 2;
            puVar10 = (undefined8 *)(param_1 + 0x78);
            while( true ) {
              lVar1 = lVar11 + 1;
              if (SCARRY8(lVar11,1)) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x1004103e8);
                (*pcVar6)();
              }
              uVar8 = puVar10[-3];
              FUN_10034dfa0(uVar8,puVar10[-2],puVar10[-1],*puVar10,uVar2,uVar4,uVar3,uVar5);
              if ((uVar8 & 1) != 0) break;
              lVar11 = lVar11 + 1;
              puVar10 = puVar10 + 4;
              if (lVar1 == lVar13) {
                return 1;
              }
            }
          }
        }
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 != uVar9);
  }
  return 0;
}

