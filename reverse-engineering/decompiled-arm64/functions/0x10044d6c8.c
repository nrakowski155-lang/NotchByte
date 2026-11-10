// rea decompile_all
// name: FUN_10044d6c8
// address: 0x10044d6c8
// body: available
// range: 0x10044d6c8-0x10044d85f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10044d6c8(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *unaff_x20;
  ulong uVar8;
  
  FUN_10044dc28(*param_1);
  FUN_10044de30(param_1[1]);
  FUN_10044de30(param_1[2]);
  FUN_10044de30(param_1[3]);
  FUN_10044de30(param_1[4]);
  FUN_10044de30(param_1[5]);
  lVar1 = param_1[9];
  uVar5 = param_1[10];
  uVar6 = uVar5 >> 1;
  if (!SBORROW8(uVar6,lVar1)) {
    if (0 < (long)(uVar6 - lVar1)) {
      uVar2 = param_1[7];
      uVar3 = param_1[8];
      uVar8 = *unaff_x20;
      uVar6 = uVar8;
      _swift_isUniquelyReferenced_nonNull_native();
      uVar7 = uVar8;
      if ((uVar6 & 1) == 0) {
        uVar7 = 0;
        FUN_1004314d0(0,*(long *)(uVar8 + 0x10) + 1,1,uVar8);
      }
      uVar6 = *(ulong *)(uVar7 + 0x10);
      uVar8 = uVar7;
      if (*(ulong *)(uVar7 + 0x18) >> 1 <= uVar6) {
        uVar8 = (ulong)(1 < *(ulong *)(uVar7 + 0x18));
        FUN_1004314d0(uVar8,uVar6 + 1,1,uVar7);
      }
      *(ulong *)(uVar8 + 0x10) = uVar6 + 1;
      *(undefined1 *)(uVar8 + uVar6 + 0x20) = 0x2e;
      *unaff_x20 = uVar8;
      FUN_100279fb4(param_1);
      FUN_10043980c(uVar2,uVar3,lVar1,uVar5);
      FUN_100279f8c(param_1);
    }
    uVar7 = *unaff_x20;
    uVar5 = uVar7;
    _swift_isUniquelyReferenced_nonNull_native();
    uVar6 = uVar7;
    if ((uVar5 & 1) == 0) {
      uVar6 = 0;
      FUN_1004314d0(0,*(long *)(uVar7 + 0x10) + 1,1,uVar7);
    }
    uVar5 = *(ulong *)(uVar6 + 0x10);
    uVar7 = uVar6;
    if (*(ulong *)(uVar6 + 0x18) >> 1 <= uVar5) {
      uVar7 = (ulong)(1 < *(ulong *)(uVar6 + 0x18));
      FUN_1004314d0(uVar7,uVar5 + 1,1,uVar6);
    }
    *(ulong *)(uVar7 + 0x10) = uVar5 + 1;
    *(undefined1 *)(uVar7 + uVar5 + 0x20) = 0x5a;
    *unaff_x20 = uVar7;
    return;
  }
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(1,0x10044d7e0);
  (*pcVar4)();
}

