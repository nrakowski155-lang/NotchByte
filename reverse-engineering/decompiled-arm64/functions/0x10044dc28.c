// rea decompile_all
// name: FUN_10044dc28
// address: 0x10044dc28
// body: available
// range: 0x10044dc28-0x10044de2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10044dc28(long param_1)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  char cVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *unaff_x20;
  ulong uVar9;
  
  uVar9 = *unaff_x20;
  uVar7 = uVar9;
  _swift_isUniquelyReferenced_nonNull_native();
  uVar5 = uVar9;
  if ((uVar7 & 1) == 0) {
    uVar5 = 0;
    FUN_1004314d0(0,*(long *)(uVar9 + 0x10) + 1,1,uVar9);
  }
  uVar7 = *(ulong *)(uVar5 + 0x10);
  uVar9 = *(ulong *)(uVar5 + 0x18);
  uVar8 = uVar9 >> 1;
  lVar1 = uVar7 + 1;
  uVar6 = uVar5;
  if (uVar8 <= uVar7) {
    uVar6 = (ulong)(1 < uVar9);
    FUN_1004314d0(uVar6,lVar1,1,uVar5);
    uVar9 = *(ulong *)(uVar6 + 0x18);
    uVar8 = uVar9 >> 1;
  }
  auVar3 = SEXT816(param_1 / 1000) * SEXT816(0x6666666666666667);
  *(long *)(uVar6 + 0x10) = lVar1;
  *(char *)(uVar6 + uVar7 + 0x20) =
       (char)(param_1 / 1000) + ((char)(auVar3._8_4_ >> 2) - (auVar3[0xf] >> 7)) * -10 + '0';
  lVar2 = uVar7 + 2;
  uVar5 = uVar6;
  if ((long)uVar8 < lVar2) {
    uVar5 = (ulong)(1 < uVar9);
    FUN_1004314d0(uVar5,lVar2,1,uVar6);
    uVar9 = *(ulong *)(uVar5 + 0x18);
    uVar8 = uVar9 >> 1;
  }
  auVar3 = SEXT816(param_1 / 100) * SEXT816(0x6666666666666667);
  *(long *)(uVar5 + 0x10) = lVar2;
  *(char *)(uVar5 + lVar1 + 0x20) =
       (char)(param_1 / 100) + ((char)(auVar3._8_4_ >> 2) - (auVar3[0xf] >> 7)) * -10 + '0';
  lVar1 = uVar7 + 3;
  uVar6 = uVar5;
  if ((long)uVar8 < lVar1) {
    uVar6 = (ulong)(1 < uVar9);
    FUN_1004314d0(uVar6,lVar1,1,uVar5);
    uVar9 = *(ulong *)(uVar6 + 0x18);
    uVar8 = uVar9 >> 1;
  }
  auVar3 = SEXT816(param_1 / 10) * SEXT816(0x6666666666666667);
  cVar4 = (char)(param_1 / 10);
  *(long *)(uVar6 + 0x10) = lVar1;
  *(char *)(uVar6 + lVar2 + 0x20) =
       cVar4 + ((char)(auVar3._8_4_ >> 2) - (auVar3[0xf] >> 7)) * -10 + '0';
  lVar2 = uVar7 + 4;
  uVar7 = uVar6;
  if ((long)uVar8 < lVar2) {
    uVar7 = (ulong)(1 < uVar9);
    FUN_1004314d0(uVar7,lVar2,1,uVar6);
  }
  *(long *)(uVar7 + 0x10) = lVar2;
  *(char *)(uVar7 + lVar1 + 0x20) = (char)param_1 + cVar4 * -10 + '0';
  *unaff_x20 = uVar7;
  return;
}

