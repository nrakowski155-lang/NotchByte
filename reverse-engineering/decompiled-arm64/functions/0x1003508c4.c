// rea decompile_all
// name: FUN_1003508c4
// address: 0x1003508c4
// body: available
// range: 0x1003508c4-0x1003509af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1003508c4(long param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  code *pcVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  
  lVar12 = *(long *)(param_1 + 0x10);
  if (lVar12 == *(long *)(param_2 + 0x10)) {
    if ((lVar12 != 0) && (param_1 != param_2)) {
      puVar13 = (undefined8 *)(param_2 + 0x30);
      puVar11 = (undefined8 *)(param_1 + 0x30);
      do {
        if (lVar12 == 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1,0x1003509b0);
          (*pcVar7)();
        }
        uVar9 = puVar11[2];
        uVar3 = puVar11[3];
        uVar10 = puVar11[4];
        uVar4 = puVar11[5];
        uVar8 = puVar11[-2];
        lVar1 = puVar13[2];
        uVar5 = puVar13[3];
        uVar2 = puVar13[4];
        uVar6 = puVar13[5];
        FUN_10034dfa0(uVar8,puVar11[-1],*puVar11,puVar11[1],puVar13[-2],puVar13[-1],*puVar13,
                      puVar13[1]);
        if ((uVar8 & 1) == 0) goto LAB_100350980;
        if (uVar9 == 0) {
          if (lVar1 != 0) goto LAB_100350980;
        }
        else if ((lVar1 == 0) ||
                (FUN_10034dfa0(uVar9,uVar3,uVar10,uVar4,lVar1,uVar5,uVar2,uVar6), (uVar9 & 1) == 0))
        goto LAB_100350980;
        puVar13 = puVar13 + 8;
        puVar11 = puVar11 + 8;
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
    }
    uVar10 = 1;
  }
  else {
LAB_100350980:
    uVar10 = 0;
  }
  return uVar10;
}

