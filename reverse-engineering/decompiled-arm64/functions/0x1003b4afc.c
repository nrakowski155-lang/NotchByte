// rea decompile_all
// name: FUN_1003b4afc
// address: 0x1003b4afc
// body: available
// range: 0x1003b4afc-0x1003b4cf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003b4cf4 to 0x1003b4f3c FUN_1003b4f3c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003b4afc(void)

{
  undefined1 uVar1;
  code *pcVar2;
  undefined *puVar3;
  long *plVar4;
  undefined *puVar5;
  undefined8 uVar6;
  char *pcVar7;
  long lVar8;
  long lVar9;
  long unaff_x22;
  
  lVar8 = *(long *)(unaff_x22 + 0x2d8);
  if (*(char *)(unaff_x22 + 0x2f8) == '\0') {
    lVar9 = *(long *)(unaff_x22 + 0x2c0);
    uVar6 = **(undefined8 **)(unaff_x22 + 0x2b8);
    uVar1 = *(undefined1 *)(*(undefined8 **)(unaff_x22 + 0x2b8) + 1);
    FUN_100265dec(unaff_x22 + 0x208,lVar8,lVar8 + 0x20,0,*(long *)(lVar8 + 0x10) << 1 | 1);
    if (lVar9 == 0) {
      FUN_1003bb70c(unaff_x22 + 0x10,unaff_x22 + 0x208,uVar6,uVar1);
      FUN_1003b0ac0(*(undefined8 *)(unaff_x22 + 0x2d8),0);
      FUN_1003b9d34(unaff_x22 + 0x10,FUN_1003b9c64);
      plVar4 = (long *)(ulong)DAT_10077519c;
      _swift_task_alloc();
      *(long **)(unaff_x22 + 0x2e0) = plVar4;
      *plVar4 = unaff_x22;
      plVar4[1] = (long)FUN_1003b4cf8;
      FUN_1003b4f3c(plVar4,unaff_x22 + 0x10,*(undefined8 *)(unaff_x22 + 0x268),
                    *(undefined8 *)(unaff_x22 + 0x298),*(undefined8 *)(unaff_x22 + 0x2a0),
                    *(undefined8 *)(unaff_x22 + 0x2a8),*(undefined8 *)(unaff_x22 + 0x2b0),
                    *(undefined8 *)(unaff_x22 + 0x280),*(undefined8 *)(unaff_x22 + 0x288));
      return;
    }
    uVar6 = *(undefined8 *)(unaff_x22 + 0x298);
    pcVar7 = *(char **)(unaff_x22 + 0x290);
    FUN_1003b0ac0(*(undefined8 *)(unaff_x22 + 0x2d8),0);
    _swift_unknownObjectRelease(uVar6);
    puVar5 = &DAT_100734a38;
    _swift_allocObject(&DAT_100734a38,0x18,7);
    *(long *)(puVar5 + 0x10) = lVar9;
    if (*pcVar7 == '\x01') {
      _swift_retain();
      pcVar2 = FUN_1003b9c5c;
    }
    else {
      pcVar2 = (code *)0x0;
      puVar5 = (undefined *)0x0;
    }
    _swift_release();
  }
  else if (*(char *)(unaff_x22 + 0x2f8) == '\x01') {
    uVar6 = *(undefined8 *)(unaff_x22 + 0x298);
    FUN_1003b0ac0(lVar8,1);
    _swift_unknownObjectRelease(uVar6);
    pcVar2 = (code *)0x0;
    puVar5 = (undefined *)0x0;
  }
  else {
    _swift_unknownObjectRelease(*(undefined8 *)(unaff_x22 + 0x298));
    puVar3 = &DAT_1007349e8;
    _swift_allocObject(&DAT_1007349e8,0x18,7);
    *(long *)(puVar3 + 0x10) = lVar8;
    puVar5 = &DAT_100734a10;
    _swift_allocObject(&DAT_100734a10,0x20,7);
    *(code **)(puVar5 + 0x10) = FUN_1003b9c54;
    *(undefined **)(puVar5 + 0x18) = puVar3;
    pcVar2 = FUN_100003730;
  }
                    /* WARNING: Could not recover jumptable at 0x0001003b4c78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))(pcVar2,puVar5);
  return;
}

