// rea decompile_all
// name: FUN_1002bf7d8
// address: 0x1002bf7d8
// body: available
// range: 0x1002bf7d8-0x1002bf903 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002bf8d8 to 0x1002edd7c thunk_FUN_1002edd80 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002bf7d8(long param_1,long param_2,ulong *param_3,undefined8 param_4,undefined8 param_5)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  uint local_44;
  
  lVar6 = *(long *)(param_1 + 0x28);
  lVar2 = *(long *)(param_1 + 0x10);
  uVar5 = *(undefined8 *)(lVar2 + 8);
  FUN_1002bb82c();
  uVar4 = (ulong)(int)lVar2;
  if (param_2 != 0) {
    uVar3 = *param_3;
    if (uVar3 < uVar4) {
      FUN_1002bae20(6,0,100,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/p_rsa.c"
                    ,0xb5);
      return;
    }
    lVar2 = *(long *)(lVar6 + 0x18);
    if (lVar2 == 0) {
      thunk_FUN_1002edd80(uVar5,param_3,param_2,uVar3,param_4,param_5,*(undefined4 *)(lVar6 + 0x10))
      ;
      return;
    }
    if (*(int *)(lVar6 + 0x10) == 6) {
      FUN_1002ee184(uVar5,param_3,param_2,uVar3,param_4,param_5,lVar2,*(undefined8 *)(lVar6 + 0x20),
                    *(undefined4 *)(lVar6 + 0x28));
      return;
    }
    if (*(int *)(lVar6 + 0x10) != 1) {
      return;
    }
    FUN_1002d7fdc();
    iVar1 = (int)lVar2;
    FUN_1002ee180();
    if (iVar1 == 0) {
      return;
    }
    uVar4 = (ulong)local_44;
  }
  *param_3 = uVar4;
  return;
}

