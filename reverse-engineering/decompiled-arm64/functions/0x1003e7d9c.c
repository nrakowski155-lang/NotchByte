// rea decompile_all
// name: FUN_1003e7d9c
// address: 0x1003e7d9c
// body: available
// range: 0x1003e7d9c-0x1003e7f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003e7d9c(long param_1,undefined8 param_2,undefined8 param_3)

{
  byte bVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  long *unaff_x20;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined1 auVar11 [16];
  long local_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  long local_a0;
  byte local_98;
  long local_90;
  long lStack_88;
  long local_80;
  long lStack_78;
  long local_70;
  byte local_68;
  
  lVar3 = param_1;
  FUN_1003e7f10();
  bVar1 = *(byte *)(unaff_x20 + 5);
  if (bVar1 < 0xfe) {
    lVar7 = *unaff_x20;
    lVar4 = unaff_x20[1];
    if ((char)bVar1 < '\0') {
      lVar8 = unaff_x20[2];
      lVar9 = unaff_x20[3];
      lVar10 = unaff_x20[4];
      FUN_1003e7c7c(lVar7,lVar4,lVar8,lVar9,lVar10);
      local_68 = bVar1 & 1;
    }
    else {
      FUN_1003ea02c(&local_c0,lVar7,lVar4);
      lVar4 = lStack_b8;
      lVar7 = local_c0;
      lVar8 = local_b0;
      lVar9 = lStack_a8;
      lVar10 = local_a0;
      if (local_c0 == 0) {
        unaff_x20[4] = 0;
        unaff_x20[1] = 0;
        *unaff_x20 = 0;
        unaff_x20[3] = 0;
        unaff_x20[2] = 0;
        *(undefined1 *)(unaff_x20 + 5) = 0xfe;
        local_68 = local_98;
      }
      else {
        *unaff_x20 = local_c0;
        unaff_x20[1] = lStack_b8;
        unaff_x20[2] = local_b0;
        unaff_x20[3] = lStack_a8;
        unaff_x20[4] = local_a0;
        *(byte *)(unaff_x20 + 5) = local_98 & 1 | 0x80;
        _swift_unknownObjectRetain(local_c0);
        local_68 = local_98;
      }
    }
  }
  else {
    lVar4 = 0;
    lVar7 = 0;
    lVar8 = 0;
    lVar9 = 0;
    lVar10 = 0;
    local_68 = 0;
  }
  local_90 = lVar7;
  lStack_88 = lVar4;
  local_80 = lVar8;
  lStack_78 = lVar9;
  local_70 = lVar10;
  if (*(long *)(param_1 + 0x10) != 0) {
    lVar4 = 0;
    FUN_100344010();
    uVar6 = (ulong)*(byte *)(*(long *)(lVar4 + -8) + 0x50);
    plVar5 = &local_90;
    FUN_1003e8300(uVar6 + 0x20 & (uVar6 ^ 0xffffffffffffffff),plVar5,lVar3,param_2,param_3);
    _swift_unknownObjectRelease(lVar7);
    auVar11._8_8_ = lVar3;
    auVar11._0_8_ = plVar5;
    return auVar11;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x1003e7f10);
  (*pcVar2)();
}

