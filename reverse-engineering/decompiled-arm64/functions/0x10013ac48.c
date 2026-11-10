// rea decompile_all
// name: FUN_10013ac48
// address: 0x10013ac48
// body: available
// range: 0x10013ac48-0x10013ad6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10013ac48(void)

{
  long lVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  code *pcVar7;
  bool bVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  ulong uVar12;
  ulong *unaff_x20;
  ulong uVar13;
  ulong uVar14;
  ulong local_58;
  
  uVar12 = *unaff_x20;
  uVar13 = *(ulong *)(uVar12 + 0x10);
  uVar2 = uVar13 - 2;
  if (1 < uVar13) {
    uVar9 = uVar12;
    _swift_isUniquelyReferenced_nonNull_native();
    if ((uVar9 & 1) == 0) {
      FUN_100196588();
    }
    lVar1 = uVar12 + 0x20;
    uVar9 = 0;
    do {
      local_58 = 0;
      _swift_stdlib_random(&local_58,8);
      auVar3._8_8_ = 0;
      auVar3._0_8_ = local_58;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = uVar13;
      lVar10 = SUB168(auVar3 * auVar5,8);
      if (local_58 * uVar13 < uVar13) {
        uVar14 = 0;
        if (uVar13 != 0) {
          uVar14 = -uVar13 / uVar13;
        }
        uVar14 = -uVar13 - uVar14 * uVar13;
        if (local_58 * uVar13 < uVar14) {
          do {
            local_58 = 0;
            _swift_stdlib_random(&local_58,8);
          } while (local_58 * uVar13 < uVar14);
          auVar4._8_8_ = 0;
          auVar4._0_8_ = local_58;
          auVar6._8_8_ = 0;
          auVar6._0_8_ = uVar13;
          lVar10 = SUB168(auVar4 * auVar6,8);
        }
      }
      uVar14 = uVar9 + lVar10;
      if (SCARRY8(uVar9,lVar10)) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x10013ad58);
        (*pcVar7)();
      }
      if (uVar9 != uVar14) {
        if (*(ulong *)(uVar12 + 0x10) <= uVar9) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1,0x10013ad5c);
          (*pcVar7)();
        }
        if (*(ulong *)(uVar12 + 0x10) <= uVar14) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1,0x10013ad34);
          (*pcVar7)();
        }
        uVar11 = *(undefined8 *)(lVar1 + uVar9 * 8);
        *(undefined8 *)(lVar1 + uVar9 * 8) = *(undefined8 *)(lVar1 + uVar14 * 8);
        *(undefined8 *)(lVar1 + uVar14 * 8) = uVar11;
      }
      uVar13 = uVar13 - 1;
      bVar8 = uVar9 != uVar2;
      uVar9 = uVar9 + 1;
    } while (bVar8);
    *unaff_x20 = uVar12;
  }
  return;
}

