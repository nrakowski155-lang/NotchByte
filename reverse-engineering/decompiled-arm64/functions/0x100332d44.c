// rea decompile_all
// name: FUN_100332d44
// address: 0x100332d44
// body: available
// range: 0x100332d44-0x100332ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100332d44(ulong *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  ulong local_68;
  
  uVar6 = *param_1;
  FUN_10034dfa0(uVar6,param_1[1],param_1[2],param_1[3],*param_2,param_2[1],param_2[2],param_2[3]);
  if ((uVar6 & 1) != 0) {
    local_68 = param_1[4];
    lVar17 = *(long *)(local_68 + 0x10);
    lVar9 = param_2[4];
    if (lVar17 == *(long *)(lVar9 + 0x10)) {
      if (lVar17 == 0) {
        return 1;
      }
      puVar8 = (undefined8 *)(local_68 + 0x20);
      uVar14 = *puVar8;
      uVar10 = *(undefined8 *)(local_68 + 0x30);
      uVar13 = *(undefined8 *)(local_68 + 0x38);
      uVar16 = *(undefined8 *)(local_68 + 0x28);
      uVar6 = *(ulong *)(lVar9 + 0x20);
      uVar3 = *(undefined8 *)(lVar9 + 0x28);
      uVar2 = *(undefined8 *)(lVar9 + 0x30);
      uVar4 = *(undefined8 *)(lVar9 + 0x38);
      FUN_10006a83c(&local_68);
      lVar11 = 1;
      do {
        _swift_unknownObjectRetain(uVar14);
        uVar7 = uVar6;
        FUN_10034dfa0(uVar6,uVar3,uVar2,uVar4,uVar14,uVar16,uVar10,uVar13);
        if ((uVar7 & 1) == 0) {
          if (lVar17 == 1) {
LAB_100332ea0:
            _swift_unknownObjectRelease(uVar14);
            uVar10 = 0;
            goto LAB_100332eac;
          }
          uVar7 = *(ulong *)(lVar9 + 0x40);
          FUN_10034dfa0(uVar7,*(undefined8 *)(lVar9 + 0x48),*(undefined8 *)(lVar9 + 0x50),
                        *(undefined8 *)(lVar9 + 0x58),uVar14,uVar16,uVar10,uVar13);
          if ((uVar7 & 1) == 0) {
            if (lVar17 == 2) goto LAB_100332ea0;
            lVar15 = 2;
            puVar12 = (undefined8 *)(lVar9 + 0x78);
            while( true ) {
              lVar1 = lVar15 + 1;
              if (SCARRY8(lVar15,1)) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1,0x100332ef4);
                (*pcVar5)();
              }
              uVar7 = puVar12[-3];
              FUN_10034dfa0(uVar7,puVar12[-2],puVar12[-1],*puVar12,uVar14,uVar16,uVar10,uVar13);
              if ((uVar7 & 1) != 0) break;
              lVar15 = lVar15 + 1;
              puVar12 = puVar12 + 4;
              if (lVar1 == lVar17) goto LAB_100332ea0;
            }
          }
        }
        _swift_unknownObjectRelease(uVar14);
        if (lVar11 == lVar17) {
          uVar10 = 1;
LAB_100332eac:
          FUN_10006a864(&local_68);
          return uVar10;
        }
        puVar12 = puVar8 + lVar11 * 4;
        lVar11 = lVar11 + 1;
        uVar10 = puVar12[2];
        uVar13 = puVar12[3];
        uVar14 = *puVar12;
        uVar16 = puVar12[1];
      } while( true );
    }
  }
  return 0;
}

