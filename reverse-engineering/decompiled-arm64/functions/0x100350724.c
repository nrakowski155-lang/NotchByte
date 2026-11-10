// rea decompile_all
// name: FUN_100350724
// address: 0x100350724
// body: available
// range: 0x100350724-0x1003507e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_100350724(long param_1,long param_2,code *param_3)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  bool bVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  lVar7 = *(long *)(param_1 + 0x10);
  if (lVar7 == *(long *)(param_2 + 0x10)) {
    if ((lVar7 != 0) && (param_1 != param_2)) {
      uVar6 = *(ulong *)(param_1 + 0x20);
      (*param_3)(uVar6,*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30),
                 *(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_2 + 0x20),
                 *(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x30),
                 *(undefined8 *)(param_2 + 0x38));
      if ((uVar6 & 1) == 0) goto LAB_100350788;
      if (lVar7 + -1 != 0) {
        lVar8 = 0;
        lVar7 = lVar7 + -1;
        do {
          if (lVar7 == 0) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x1003507e8);
            (*pcVar3)();
          }
          lVar1 = param_1 + lVar8;
          uVar6 = *(ulong *)(lVar1 + 0x40);
          lVar2 = param_2 + lVar8;
          (*param_3)(uVar6,*(undefined8 *)(lVar1 + 0x48),*(undefined8 *)(lVar1 + 0x50),
                     *(undefined8 *)(lVar1 + 0x58),*(undefined8 *)(lVar2 + 0x40),
                     *(undefined8 *)(lVar2 + 0x48),*(undefined8 *)(lVar2 + 0x50),
                     *(undefined8 *)(lVar2 + 0x58));
          uVar5 = (uint)uVar6;
          if ((uVar6 & 1) == 0) break;
          lVar8 = lVar8 + 0x20;
          bVar4 = lVar7 != 1;
          lVar7 = lVar7 + -1;
        } while (bVar4);
        goto LAB_10035078c;
      }
    }
    uVar5 = 1;
  }
  else {
LAB_100350788:
    uVar5 = 0;
  }
LAB_10035078c:
  return uVar5 & 1;
}

