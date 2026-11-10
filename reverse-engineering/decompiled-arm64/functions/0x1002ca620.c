// rea decompile_all
// name: FUN_1002ca620
// address: 0x1002ca620
// body: available
// range: 0x1002ca620-0x1002ca657 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1002ca620(ulong param_1,ulong param_2,ulong param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = (int)((param_4 & 0xffffffff) * (param_1 & 0xffffffff) >> 0x20);
  uVar6 = (int)param_1 -
          (iVar5 + ((uint)((int)param_1 - iVar5) >> 1) >> (ulong)((int)param_3 - 1U & 0x1f)) *
          (uint)param_2;
  if (uVar6 < (uint)param_2) {
    return uVar6 & 0xffff;
  }
  FUN_10032d0e0();
  FUN_1002c8ec8(param_4);
  if ((param_1 == param_2) || (uVar1 = param_1, param_1 == param_3)) {
    uVar1 = param_4;
    FUN_1002c8f6c();
  }
  uVar2 = param_4;
  FUN_1002c8f6c();
  uVar6 = 0;
  if ((uVar1 == 0) || (uVar2 == 0)) goto LAB_1002ca780;
  uVar3 = uVar2;
  FUN_1002c7e50(uVar2,param_2);
  if (uVar3 != 0) {
    uVar3 = param_3;
    FUN_1002c808c();
    uVar4 = param_3;
    FUN_1002c8d00();
    if ((int)uVar4 == 0) {
      uVar4 = uVar1;
      FUN_1002c8144();
      if ((int)uVar4 != 0) goto LAB_1002ca708;
    }
    else {
      uVar4 = uVar1;
      FUN_1002c7e50(uVar1,param_2);
      if (uVar4 != 0) {
LAB_1002ca708:
        if (1 < (int)uVar3) {
          iVar5 = 1;
          do {
            uVar4 = uVar2;
            FUN_1002cff70(uVar2,uVar2,param_4);
            if (((int)uVar4 == 0) ||
               ((uVar4 = param_3, FUN_1002d23d4(param_3,iVar5), (int)uVar4 != 0 &&
                (uVar4 = uVar1, FUN_1002cf5fc(uVar1,uVar1,uVar2,param_4), (int)uVar4 == 0))))
            goto LAB_1002ca77c;
            iVar5 = iVar5 + 1;
          } while ((int)uVar3 != iVar5);
        }
        if ((uVar1 == param_1) || (FUN_1002c7e50(param_1,uVar1), param_1 != 0)) {
          uVar6 = 1;
          goto LAB_1002ca780;
        }
      }
    }
  }
LAB_1002ca77c:
  uVar6 = 0;
LAB_1002ca780:
  FUN_1002c9060(param_4);
  return uVar6;
}

