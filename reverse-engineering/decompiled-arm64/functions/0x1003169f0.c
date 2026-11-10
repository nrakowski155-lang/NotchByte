// rea decompile_all
// name: FUN_1003169f0
// address: 0x1003169f0
// body: available
// range: 0x1003169f0-0x100316bff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100316bfc to 0x10032f938 FUN_10032f938 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1003169f0(undefined8 param_1,ulong *param_2,undefined8 param_3)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 local_50;
  ulong local_48;
  
  iVar2 = (int)*param_2;
  FUN_1002fcd80();
  if (iVar2 != 0x390) {
    FUN_10032f910();
    goto LAB_100316bfc;
  }
  FUN_100316c00();
  if (param_2 == (ulong *)0x0) {
    uVar6 = 0x104;
LAB_100316ba8:
    FUN_1002bae20(0xb,0,0x70,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/rsa_pss.c"
                  ,uVar6);
  }
  else {
    uVar3 = param_2[1];
    if (uVar3 == 0) {
      uVar6 = 0xb4;
LAB_100316aac:
      FUN_1002bae20(0xb,0,0x70,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/rsa_pss.c"
                    ,uVar6);
      uVar7 = 0;
    }
    else {
      FUN_100316f78();
      if (uVar3 == 0) {
        uVar6 = 0xba;
        goto LAB_100316aac;
      }
      uVar7 = uVar3;
      FUN_100316c58();
      FUN_1003278c0(uVar3);
    }
    uVar3 = *param_2;
    FUN_100316c58();
    bVar1 = false;
    if ((uVar7 == 0) || (uVar3 == 0)) goto LAB_100316bb0;
    if (uVar7 != uVar3) {
      uVar6 = 0x110;
      goto LAB_100316ba8;
    }
    local_48 = 0;
    if (param_2[2] == 0) {
LAB_100316b90:
      uVar6 = 0x11a;
      goto LAB_100316ba8;
    }
    iVar2 = (int)&local_48;
    FUN_1002979e8();
    uVar5 = local_48;
    if ((iVar2 == 0) || (uVar4 = uVar3, FUN_1002d7ff4(), uVar5 != uVar4)) goto LAB_100316b90;
    if (local_48 >> 0x1f != 0) {
LAB_100316bfc:
                    /* WARNING: Subroutine does not return */
      FUN_10032f938();
    }
    uVar5 = param_2[3];
    if ((uVar5 != 0) && (FUN_100297af0(), uVar5 != 1)) {
      uVar6 = 0x123;
      goto LAB_100316ba8;
    }
    FUN_1002d8e2c(param_1,&local_50,uVar3,0,param_3);
    if ((int)param_1 != 0) {
      uVar6 = local_50;
      FUN_1002c01e0(local_50,6);
      if ((int)uVar6 != 0) {
        uVar6 = local_50;
        FUN_1002c0228(local_50,local_48 & 0xffffffff);
        if ((int)uVar6 != 0) {
          FUN_1002c02b8(local_50,uVar7);
          bVar1 = (int)local_50 != 0;
          goto LAB_100316bb0;
        }
      }
    }
  }
  bVar1 = false;
LAB_100316bb0:
  FUN_10029d030(param_2,&DAT_10072ca68);
  return bVar1;
}

