// rea decompile_all
// name: FUN_1004c0680
// address: 0x1004c0680
// body: available
// range: 0x1004c0680-0x1004c089f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined * FUN_1004c0680(long param_1,Date param_2,ulong param_3)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  Date DVar8;
  uint uVar9;
  long extraout_x8;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  double dVar15;
  ulong local_80 [2];
  
  lVar4 = 0;
  DVar8.unknown = param_2.unknown;
  local_80[0] = param_3;
  FUN_1004c74cc();
  lVar13 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  lVar12 = (long)local_80 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  if (param_1 < 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1004c08a0);
    (*pcVar3)();
  }
  puVar7 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (param_1 != 0) {
    lVar14 = 0;
    iVar1 = *(int *)(lVar4 + 0x14);
    do {
      dVar15 = Foundation::Date::timeIntervalSince(param_2,DVar8);
      if (0x7fefffffffffffff < (ulong)ABS(dVar15)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004c0890);
        (*pcVar3)();
      }
      if (dVar15 <= -1.0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004c0894);
        (*pcVar3)();
      }
      if (4294967296.0 <= dVar15) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004c0898);
        (*pcVar3)();
      }
      uVar11 = (uint)dVar15;
      if (uVar11 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004c089c);
        (*pcVar3)();
      }
      local_80[1] = 0;
      DVar8.unknown = (undefined *)(local_80 + 1);
      _swift_stdlib_random(DVar8.unknown,8);
      uVar10 = (local_80[1] & 0xffffffff) * (ulong)uVar11;
      uVar9 = (uint)uVar10;
      if (uVar9 < uVar11) {
        uVar2 = 0;
        if (uVar11 != 0) {
          uVar2 = -uVar11 / uVar11;
        }
        while (uVar9 < -uVar11 - uVar2 * uVar11) {
          local_80[1] = 0;
          DVar8.unknown = (undefined *)(local_80 + 1);
          _swift_stdlib_random(DVar8.unknown,8);
          uVar10 = (local_80[1] & 0xffffffff) * (ulong)uVar11;
          uVar9 = (uint)uVar10;
        }
      }
      Foundation::Date::addingTimeInterval((double)(uVar10 >> 0x20),DVar8);
      FUN_100009368(param_2.unknown + iVar1,lVar12 + *(int *)(lVar4 + 0x14),FUN_1004cc158);
      *(undefined8 *)(lVar12 + *(int *)(lVar4 + 0x18)) = 0;
      puVar5 = puVar7;
      _swift_isUniquelyReferenced_nonNull_native();
      puVar6 = puVar7;
      if (((ulong)puVar5 & 1) == 0) {
        puVar6 = (undefined *)0x0;
        FUN_1004b1e7c(0,*(long *)(puVar7 + 0x10) + 1,1,puVar7);
      }
      uVar10 = *(ulong *)(puVar6 + 0x10);
      puVar7 = puVar6;
      if (*(ulong *)(puVar6 + 0x18) >> 1 <= uVar10) {
        puVar7 = (undefined *)(ulong)(1 < *(ulong *)(puVar6 + 0x18));
        FUN_1004b1e7c(puVar7,uVar10 + 1,1,puVar6);
      }
      lVar14 = lVar14 + 1;
      *(ulong *)(puVar7 + 0x10) = uVar10 + 1;
      DVar8.unknown =
           puVar7 + *(long *)(lVar13 + 0x48) * uVar10 +
                    ((ulong)*(byte *)(lVar13 + 0x50) + 0x20 &
                    ((ulong)*(byte *)(lVar13 + 0x50) ^ 0xffffffffffffffff));
      FUN_1004b3e30(lVar12);
    } while (lVar14 != param_1);
  }
  return puVar7;
}

