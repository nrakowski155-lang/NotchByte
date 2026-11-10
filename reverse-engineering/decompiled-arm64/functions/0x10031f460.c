// rea decompile_all
// name: FUN_10031f460
// address: 0x10031f460
// body: available
// range: 0x10031f460-0x10031f5df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10031f460(long param_1,char *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long local_38;
  
  if (param_2 == (char *)0x0) {
    uVar7 = 0x7e;
    uVar8 = 0xed;
LAB_10031f514:
    FUN_1002bae20(0x14,0,uVar7,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_utl.c"
                  ,uVar8);
  }
  else {
    FUN_1002c7d78();
    cVar1 = *param_2;
    if (cVar1 == '-') {
      param_2 = param_2 + 1;
    }
    local_38 = param_1;
    if ((*param_2 == '0') && ((byte)(param_2[1] | 0x20U) == 0x78)) {
      param_2 = param_2 + 2;
      plVar5 = &local_38;
      FUN_1002a15b8(plVar5,param_2);
      iVar3 = (int)plVar5;
      lVar6 = local_38;
joined_r0x00010031f528:
      local_38 = lVar6;
      if ((iVar3 != 0) && (param_2[iVar3] == '\0')) {
        if (cVar1 == '-') {
          FUN_1002c8c40();
          bVar2 = (int)lVar6 != 0;
        }
        else {
          bVar2 = true;
        }
        lVar6 = local_38;
        FUN_100297b40(local_38,0);
        FUN_1002c7db4(local_38);
        if (lVar6 != 0) {
          if (bVar2) {
            return lVar6;
          }
          *(uint *)(lVar6 + 4) = *(uint *)(lVar6 + 4) | 0x100;
          return lVar6;
        }
        uVar7 = 0x67;
        uVar8 = 0x11c;
        goto LAB_10031f514;
      }
      FUN_1002c7db4(lVar6);
      uVar7 = 0x66;
      uVar8 = 0x111;
    }
    else {
      sVar4 = _strlen(param_2);
      if (sVar4 < 0x2001) {
        plVar5 = &local_38;
        FUN_1002a19b4(plVar5,param_2);
        iVar3 = (int)plVar5;
        lVar6 = local_38;
        goto joined_r0x00010031f528;
      }
      FUN_1002c7db4(param_1);
      uVar7 = 0x7f;
      uVar8 = 0x109;
    }
    FUN_1002bae20(0x14,0,uVar7,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_utl.c"
                  ,uVar8);
  }
  return 0;
}

