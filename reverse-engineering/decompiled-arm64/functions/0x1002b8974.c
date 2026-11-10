// rea decompile_all
// name: FUN_1002b8974
// address: 0x1002b8974
// body: available
// range: 0x1002b8974-0x1002b8bb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002b8bb4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_1002b8974(char *param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  char *pcVar2;
  size_t sVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  undefined1 auStack_b9 [82];
  char acStack_67 [31];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  pcVar2 = param_1;
  FUN_1002d9dc0();
  FUN_1002d9dd0();
  if ((pcVar2 == (char *)0x0) || (sVar3 = _strlen(pcVar2), 0x10 < sVar3)) {
    uVar8 = 0x7b;
    uVar9 = 0x21;
LAB_1002b89dc:
    FUN_1002bae20(0xf,0,uVar8,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/ec_extra/ec_derive.c"
                  ,uVar9);
LAB_1002b89e0:
    puVar10 = (undefined1 *)0x0;
  }
  else {
    FUN_1002fcb08(acStack_67,"derive EC key ",0x1f);
    FUN_1002fcb7c(acStack_67,pcVar2,0x1f);
    pcVar2 = param_1;
    FUN_1002d9da8();
    if ((int)pcVar2 < 0x89) {
      uVar8 = 0x44;
      uVar9 = 0x35;
      goto LAB_1002b89dc;
    }
    pcVar2 = param_1;
    FUN_1002d9d58();
    FUN_1002c811c();
    uVar1 = (int)pcVar2 + 0x10;
    if (0x52 < uVar1) {
      FUN_10032caa0();
      goto LAB_1002b8bb4;
    }
    FUN_1002d869c();
    sVar3 = _strlen(acStack_67);
    puVar10 = auStack_b9;
    FUN_1002e6868(puVar10,uVar1,pcVar2,param_2,param_3,0,0,acStack_67,sVar3);
    if ((int)puVar10 == 0) goto LAB_1002b89e0;
    FUN_1002db108();
    puVar4 = puVar10;
    FUN_1002c8e3c();
    puVar5 = auStack_b9;
    FUN_1002c861c(puVar5,uVar1,0);
    pcVar2 = param_1;
    FUN_1002d9eb8();
    if ((((((puVar10 == (undefined1 *)0x0) || (puVar4 == (undefined1 *)0x0)) ||
          (puVar5 == (undefined1 *)0x0)) ||
         ((pcVar2 == (char *)0x0 ||
          (puVar6 = puVar5, FUN_1002ced70(puVar5,puVar5,param_1 + 0xe8,puVar4), (int)puVar6 == 0))))
        || ((puVar6 = puVar5, FUN_1002cec18(puVar5,puVar5,param_1 + 0xe8,puVar4), (int)puVar6 == 0
            || ((pcVar7 = param_1, thunk_FUN_1002da7f8(param_1,pcVar2,puVar5,0,0,puVar4),
                (int)pcVar7 == 0 ||
                (puVar6 = puVar10, FUN_1002db33c(puVar10,param_1), (int)puVar6 == 0)))))) ||
       ((puVar6 = puVar10, FUN_1002db3d4(puVar10,pcVar2), (int)puVar6 == 0 ||
        (puVar6 = puVar10, FUN_1002db470(puVar10,puVar5), (int)puVar6 == 0)))) {
      FUN_1002db20c(puVar10);
      puVar10 = (undefined1 *)0x0;
    }
    FUN_1002fc544(auStack_b9,0x52);
    FUN_1002c8e64(puVar4);
    FUN_1002c7db4(puVar5);
    FUN_1002d9f2c(pcVar2);
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_48) {
    return puVar10;
  }
LAB_1002b8bb4:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

