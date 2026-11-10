// rea decompile_all
// name: FUN_1002bf258
// address: 0x1002bf258
// body: available
// range: 0x1002bf258-0x1002bf44b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002bf3d4 to 0x1002e699c FUN_1002e699c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1002bf448 to 0x1002e6904 FUN_1002e6904 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002bf258(long param_1,long param_2,ulong *param_3)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  int *piVar9;
  
  piVar9 = *(int **)(param_1 + 0x28);
  uVar5 = *(ulong *)(piVar9 + 2);
  if (uVar5 == 0) {
    uVar3 = 0x76;
    uVar4 = 100;
  }
  else {
    lVar6 = *(long *)(piVar9 + 6);
    if (lVar6 == 0) {
      uVar3 = 0x78;
      uVar4 = 0x68;
    }
    else {
      iVar1 = *piVar9;
      if (param_2 == 0) {
        if (iVar1 != 1) {
          return;
        }
        FUN_1002d7ff4();
        *param_3 = uVar5;
        return;
      }
      if (iVar1 == 2) {
        uVar7 = *param_3;
        uVar3 = *(undefined8 *)(piVar9 + 4);
        piVar2 = piVar9 + 0xc;
        FUN_1002a2980(piVar2);
        piVar9 = piVar9 + 0xc;
        FUN_1002a29bc(piVar9);
        FUN_1002e699c(param_2,uVar7,uVar5,uVar3,lVar6,piVar2,piVar9);
        return;
      }
      if (iVar1 == 1) {
        uVar7 = *param_3;
        FUN_1002d7ff4();
        if (uVar5 <= uVar7) {
          FUN_1002e6904(param_2,param_3,*(undefined8 *)(piVar9 + 2),*(undefined8 *)(piVar9 + 4),
                        *(undefined8 *)(piVar9 + 6),*(undefined8 *)(piVar9 + 8),
                        *(undefined8 *)(piVar9 + 10));
          return;
        }
        uVar3 = 100;
        uVar4 = 0x7c;
      }
      else {
        if (iVar1 == 0) {
          uVar7 = *param_3;
          uVar8 = *(undefined8 *)(piVar9 + 4);
          uVar3 = *(undefined8 *)(piVar9 + 8);
          uVar4 = *(undefined8 *)(piVar9 + 10);
          piVar2 = piVar9 + 0xc;
          FUN_1002a2980(piVar2);
          piVar9 = piVar9 + 0xc;
          FUN_1002a29bc();
          FUN_1002e6868(param_2,uVar7,uVar5,uVar8,lVar6,uVar3,uVar4,piVar2,piVar9);
          return;
        }
        uVar3 = 0x44;
        uVar4 = 0x86;
      }
    }
  }
  FUN_1002bae20(6,0,uVar3,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/p_hkdf.c"
                ,uVar4);
  return;
}

