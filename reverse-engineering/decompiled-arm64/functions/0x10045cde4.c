// rea decompile_all
// name: FUN_10045cde4
// address: 0x10045cde4
// body: available
// range: 0x10045cde4-0x10045cef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10045cde4(void)

{
  ulong uVar1;
  ulong uVar2;
  code *pcVar3;
  ulong uVar4;
  undefined *puVar5;
  ulong *unaff_x20;
  
  uVar1 = *unaff_x20;
  uVar2 = unaff_x20[1];
  if ((char)unaff_x20[2] == '\0') {
    *unaff_x20 = 0;
    unaff_x20[1] = 0;
    *(undefined1 *)(unaff_x20 + 2) = 2;
    if (uVar2 == 0) {
      puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
      if (uVar1 != 0) {
        puVar5 = &DAT_100777698;
        FUN_1001be828();
        _swift_allocObject();
        *(undefined8 *)(puVar5 + 0x18) = 2;
        *(undefined8 *)(puVar5 + 0x10) = 1;
        *(ulong *)(puVar5 + 0x20) = uVar1;
      }
    }
    else {
      puVar5 = &DAT_100777698;
      FUN_1001be828();
      _swift_allocObject();
      *(undefined8 *)(puVar5 + 0x18) = 4;
      *(undefined8 *)(puVar5 + 0x10) = 2;
      *(ulong *)(puVar5 + 0x20) = uVar1;
      *(ulong *)(puVar5 + 0x28) = uVar2;
    }
    _swift_bridgeObjectRelease(unaff_x20[3]);
    unaff_x20[3] = (ulong)puVar5;
  }
  else if ((char)unaff_x20[2] == '\x01') {
    *unaff_x20 = 0;
    unaff_x20[1] = 0;
    *(undefined1 *)(unaff_x20 + 2) = 2;
    if ((long)uVar2 < (long)uVar1) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x10045ceec);
      (*pcVar3)();
    }
    if ((long)uVar1 < 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x10045cef0);
      (*pcVar3)();
    }
    uVar4 = unaff_x20[3];
    if (*(ulong *)(uVar4 + 0x10) < uVar1 || (long)*(ulong *)(uVar4 + 0x10) < (long)uVar2) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x10045cef4);
      (*pcVar3)();
    }
    FUN_100469d98(uVar4,uVar4 + 0x20,uVar1,uVar2 << 1 | 1);
    unaff_x20[3] = uVar4;
  }
  return;
}

