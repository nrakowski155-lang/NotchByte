// rea decompile_all
// name: FUN_1003cbfa0
// address: 0x1003cbfa0
// body: available
// range: 0x1003cbfa0-0x1003cc1fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003cbfa0(undefined8 param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *unaff_x20;
  ulong uVar5;
  
  uVar5 = *unaff_x20;
  uVar1 = uVar5;
  _swift_isUniquelyReferenced_nonNull_native();
  uVar4 = uVar5;
  if ((uVar1 & 1) == 0) {
    uVar4 = 0;
    FUN_100334ed0(0,*(long *)(uVar5 + 0x10) + 1,1,uVar5);
  }
  uVar5 = *(ulong *)(uVar4 + 0x10);
  uVar1 = uVar5 + 1;
  uVar3 = uVar4;
  if (*(ulong *)(uVar4 + 0x18) >> 1 <= uVar5) {
    uVar3 = (ulong)(1 < *(ulong *)(uVar4 + 0x18));
    FUN_100334ed0(uVar3,uVar1,1,uVar4);
  }
  *(ulong *)(uVar3 + 0x10) = uVar1;
  *(char *)(uVar3 + uVar5 + 0x20) = (char)param_1;
  uVar4 = uVar5 + 2;
  uVar2 = uVar3;
  if (*(ulong *)(uVar3 + 0x18) >> 1 <= uVar1) {
    uVar2 = (ulong)(1 < *(ulong *)(uVar3 + 0x18));
    FUN_100334ed0(uVar2,uVar4,1,uVar3);
  }
  *(ulong *)(uVar2 + 0x10) = uVar4;
  *(char *)(uVar2 + uVar1 + 0x20) = (char)((ulong)param_1 >> 8);
  uVar1 = uVar5 + 3;
  uVar3 = uVar2;
  if (*(ulong *)(uVar2 + 0x18) >> 1 <= uVar4) {
    uVar3 = (ulong)(1 < *(ulong *)(uVar2 + 0x18));
    FUN_100334ed0(uVar3,uVar1,1,uVar2);
  }
  *(ulong *)(uVar3 + 0x10) = uVar1;
  *(char *)(uVar3 + uVar4 + 0x20) = (char)((ulong)param_1 >> 0x10);
  uVar4 = uVar5 + 4;
  uVar2 = uVar3;
  if (*(ulong *)(uVar3 + 0x18) >> 1 <= uVar1) {
    uVar2 = (ulong)(1 < *(ulong *)(uVar3 + 0x18));
    FUN_100334ed0(uVar2,uVar4,1,uVar3);
  }
  *(ulong *)(uVar2 + 0x10) = uVar4;
  *(char *)(uVar2 + uVar1 + 0x20) = (char)((ulong)param_1 >> 0x18);
  uVar1 = uVar5 + 5;
  uVar3 = uVar2;
  if (*(ulong *)(uVar2 + 0x18) >> 1 <= uVar4) {
    uVar3 = (ulong)(1 < *(ulong *)(uVar2 + 0x18));
    FUN_100334ed0(uVar3,uVar1,1,uVar2);
  }
  *(ulong *)(uVar3 + 0x10) = uVar1;
  *(char *)(uVar3 + uVar4 + 0x20) = (char)((ulong)param_1 >> 0x20);
  uVar4 = uVar5 + 6;
  uVar2 = uVar3;
  if (*(ulong *)(uVar3 + 0x18) >> 1 <= uVar1) {
    uVar2 = (ulong)(1 < *(ulong *)(uVar3 + 0x18));
    FUN_100334ed0(uVar2,uVar4,1,uVar3);
  }
  *(ulong *)(uVar2 + 0x10) = uVar4;
  *(char *)(uVar2 + uVar1 + 0x20) = (char)((ulong)param_1 >> 0x28);
  uVar1 = uVar5 + 7;
  uVar3 = uVar2;
  if (*(ulong *)(uVar2 + 0x18) >> 1 <= uVar4) {
    uVar3 = (ulong)(1 < *(ulong *)(uVar2 + 0x18));
    FUN_100334ed0(uVar3,uVar1,1,uVar2);
  }
  *(ulong *)(uVar3 + 0x10) = uVar1;
  *(char *)(uVar3 + uVar4 + 0x20) = (char)((ulong)param_1 >> 0x30);
  uVar4 = uVar3;
  if (*(ulong *)(uVar3 + 0x18) >> 1 <= uVar1) {
    uVar4 = (ulong)(1 < *(ulong *)(uVar3 + 0x18));
    FUN_100334ed0(uVar4,uVar5 + 8,1,uVar3);
  }
  *(ulong *)(uVar4 + 0x10) = uVar5 + 8;
  *(char *)(uVar4 + uVar1 + 0x20) = (char)((ulong)param_1 >> 0x38);
  *unaff_x20 = uVar4;
  return;
}

