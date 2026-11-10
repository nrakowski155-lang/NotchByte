// rea decompile_all
// name: FUN_10034e1cc
// address: 0x10034e1cc
// body: available
// range: 0x10034e1cc-0x10034e427 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10034e1cc(ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *unaff_x20;
  
  uVar1 = (param_1 & 0xff00ff00ff00ff00) >> 8 | (param_1 & 0xff00ff00ff00ff) << 8;
  uVar2 = uVar1 & 0xffff0000ffff0000;
  uVar1 = uVar1 & 0xffff0000ffff;
  uVar7 = *unaff_x20;
  uVar5 = uVar7;
  _swift_isUniquelyReferenced_nonNull_native();
  uVar6 = uVar7;
  if ((uVar5 & 1) == 0) {
    uVar6 = 0;
    FUN_100334ed0(0,*(long *)(uVar7 + 0x10) + 1,1,uVar7);
  }
  uVar7 = *(ulong *)(uVar6 + 0x10);
  uVar5 = uVar7 + 1;
  uVar3 = uVar6;
  if (*(ulong *)(uVar6 + 0x18) >> 1 <= uVar7) {
    uVar3 = (ulong)(1 < *(ulong *)(uVar6 + 0x18));
    FUN_100334ed0(uVar3,uVar5,1,uVar6);
  }
  *(ulong *)(uVar3 + 0x10) = uVar5;
  *(char *)(uVar3 + uVar7 + 0x20) = (char)(uVar2 >> 0x30);
  uVar6 = uVar7 + 2;
  uVar4 = uVar3;
  if (*(ulong *)(uVar3 + 0x18) >> 1 <= uVar5) {
    uVar4 = (ulong)(1 < *(ulong *)(uVar3 + 0x18));
    FUN_100334ed0(uVar4,uVar6,1,uVar3);
  }
  *(ulong *)(uVar4 + 0x10) = uVar6;
  *(char *)(uVar4 + uVar5 + 0x20) = (char)(uVar2 >> 0x38);
  uVar5 = uVar7 + 3;
  uVar3 = uVar4;
  if (*(ulong *)(uVar4 + 0x18) >> 1 <= uVar6) {
    uVar3 = (ulong)(1 < *(ulong *)(uVar4 + 0x18));
    FUN_100334ed0(uVar3,uVar5,1,uVar4);
  }
  *(ulong *)(uVar3 + 0x10) = uVar5;
  *(char *)(uVar3 + uVar6 + 0x20) = (char)(uVar1 >> 0x20);
  uVar6 = uVar7 + 4;
  uVar4 = uVar3;
  if (*(ulong *)(uVar3 + 0x18) >> 1 <= uVar5) {
    uVar4 = (ulong)(1 < *(ulong *)(uVar3 + 0x18));
    FUN_100334ed0(uVar4,uVar6,1,uVar3);
  }
  *(ulong *)(uVar4 + 0x10) = uVar6;
  *(char *)(uVar4 + uVar5 + 0x20) = (char)(uVar1 >> 0x28);
  uVar5 = uVar7 + 5;
  uVar3 = uVar4;
  if (*(ulong *)(uVar4 + 0x18) >> 1 <= uVar6) {
    uVar3 = (ulong)(1 < *(ulong *)(uVar4 + 0x18));
    FUN_100334ed0(uVar3,uVar5,1,uVar4);
  }
  *(ulong *)(uVar3 + 0x10) = uVar5;
  *(char *)(uVar3 + uVar6 + 0x20) = (char)(uVar2 >> 0x10);
  uVar6 = uVar7 + 6;
  uVar4 = uVar3;
  if (*(ulong *)(uVar3 + 0x18) >> 1 <= uVar5) {
    uVar4 = (ulong)(1 < *(ulong *)(uVar3 + 0x18));
    FUN_100334ed0(uVar4,uVar6,1,uVar3);
  }
  *(ulong *)(uVar4 + 0x10) = uVar6;
  *(char *)(uVar4 + uVar5 + 0x20) = (char)(uVar2 >> 0x18);
  uVar2 = uVar7 + 7;
  uVar5 = uVar4;
  if (*(ulong *)(uVar4 + 0x18) >> 1 <= uVar6) {
    uVar5 = (ulong)(1 < *(ulong *)(uVar4 + 0x18));
    FUN_100334ed0(uVar5,uVar2,1,uVar4);
  }
  *(ulong *)(uVar5 + 0x10) = uVar2;
  *(char *)(uVar5 + uVar6 + 0x20) = (char)uVar1;
  uVar6 = uVar5;
  if (*(ulong *)(uVar5 + 0x18) >> 1 <= uVar2) {
    uVar6 = (ulong)(1 < *(ulong *)(uVar5 + 0x18));
    FUN_100334ed0(uVar6,uVar7 + 8,1,uVar5);
  }
  *(ulong *)(uVar6 + 0x10) = uVar7 + 8;
  *(char *)(uVar6 + uVar2 + 0x20) = (char)(uVar1 >> 8);
  *unaff_x20 = uVar6;
  return;
}

