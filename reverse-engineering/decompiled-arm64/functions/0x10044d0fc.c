// rea decompile_all
// name: FUN_10044d0fc
// address: 0x10044d0fc
// body: available
// range: 0x10044d0fc-0x10044d303 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010044d284) */
/* WARNING: Removing unreachable block (ram,0x00010044d1a4) */

undefined8
FUN_10044d0fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char *pcVar5;
  long unaff_x21;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  long local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [24];
  long local_b8;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long lStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  uVar3 = param_2;
  FUN_1003e0fd8();
  uVar4 = param_1;
  _swift_bridgeObjectRetain(param_4);
  _swift_bridgeObjectRelease(param_2);
  FUN_10044b610(&local_110);
  if (unaff_x21 == 0) {
    if (local_f8 == 0) {
      pcVar5 = "incorrect line lengths";
      puVar2 = (undefined8 *)0xd00000000000001f;
      uVar4 = 0x87;
    }
    else {
      uStack_88 = uStack_108;
      local_90 = local_110;
      local_80 = local_100;
      lStack_78 = local_f8;
      uStack_68 = uStack_e8;
      local_70 = local_f0;
      uStack_58 = uStack_d8;
      uStack_60 = uStack_e0;
      FUN_10044bdd0();
      FUN_10044d344(&local_110);
      FUN_10044b610(auStack_d0);
      FUN_10044d344(auStack_d0);
      if (local_b8 == 0) {
        _swift_bridgeObjectRelease(param_4);
        return param_2;
      }
      _swift_bridgeObjectRelease(uVar3);
      _swift_bridgeObjectRelease(uVar4);
      pcVar5 = "could not find PEM start marker";
      puVar2 = (undefined8 *)0xd00000000000001b;
      uVar4 = 0x8a;
      param_1 = param_2;
    }
    FUN_100458054(puVar2,(ulong)pcVar5 | 0x8000000000000000,0xd00000000000001b,0x80000001005a9df0,
                  uVar4);
    puVar1 = puVar2;
    FUN_100431cf4();
    _swift_allocError(&DAT_10073b0e8,puVar1,0,0);
    *puVar1 = puVar2;
    _swift_willThrow();
  }
  _swift_bridgeObjectRelease(param_4);
  return param_1;
}

