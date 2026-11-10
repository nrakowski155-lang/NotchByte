// rea decompile_all
// name: FUN_10044bdd0
// address: 0x10044bdd0
// body: available
// range: 0x10044bdd0-0x10044c06b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10044bdd0(void)

{
  uint uVar1;
  UTF8View UVar2;
  UTF8View base64Encoded;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined8 *unaff_x20;
  undefined *puVar11;
  
  UVar2.unknown = (undefined *)*unaff_x20;
  puVar11 = (undefined *)unaff_x20[1];
  _swift_bridgeObjectRetain(unaff_x20[3]);
  puVar5 = puVar11;
  Swift::String::_init(UVar2);
  if (puVar5 == (undefined *)0x0) {
    puVar3 = (undefined8 *)0xd000000000000020;
    uVar8 = 0x80000001005c23a0;
    uVar9 = 0xca;
  }
  else {
    base64Encoded.unknown = (undefined *)unaff_x20[4];
    uVar6 = unaff_x20[5];
    _swift_bridgeObjectRetain(unaff_x20[7]);
    Swift::String::_init(base64Encoded);
    puVar11 = UVar2.unknown;
    if (uVar6 == 0) {
      _swift_bridgeObjectRelease(puVar5);
      puVar3 = (undefined8 *)0xd000000000000029;
      uVar8 = 0x80000001005c23d0;
      uVar9 = 0xcd;
    }
    else {
      uVar7 = uVar6;
      Foundation::Data::_init((NSDataBase64DecodingOptions)base64Encoded.unknown);
      _swift_bridgeObjectRelease(uVar6);
      if (uVar7 >> 0x3c < 0xf) {
        uVar1 = (uint)(uVar7 >> 0x20);
        uVar10 = uVar1 >> 0x1e;
        if (uVar1 >> 0x1e < 2) {
          if (uVar10 == 0) {
            if ((uVar7 & 0xff000000000000) != 0) {
LAB_10044bfb8:
              FUN_10044cff4(base64Encoded.unknown,uVar7);
              FUN_1000b5038(base64Encoded.unknown,uVar7);
              return UVar2.unknown;
            }
          }
          else if ((long)(int)base64Encoded.unknown != (long)base64Encoded.unknown >> 0x20)
          goto LAB_10044bfb8;
        }
        else if ((uVar10 == 2) &&
                (*(long *)(base64Encoded.unknown + 0x10) != *(long *)(base64Encoded.unknown + 0x18))
                ) goto LAB_10044bfb8;
        _swift_bridgeObjectRelease(puVar5);
        puVar3 = (undefined8 *)0xd00000000000001d;
        FUN_100458054(0xd00000000000001d,0x80000001005c2430,0xd00000000000001b,0x80000001005a9df0,
                      0xd4);
        puVar4 = puVar3;
        FUN_100431cf4();
        _swift_allocError(&DAT_10073b0e8,puVar4,0,0);
        *puVar4 = puVar3;
        _swift_willThrow();
        FUN_1000b5038(base64Encoded.unknown,uVar7);
        return UVar2.unknown;
      }
      _swift_bridgeObjectRelease(puVar5);
      puVar3 = (undefined8 *)0xd000000000000028;
      uVar8 = 0x80000001005c2400;
      uVar9 = 0xd1;
    }
  }
  FUN_100458054(puVar3,uVar8,0xd00000000000001b,0x80000001005a9df0,uVar9);
  puVar4 = puVar3;
  FUN_100431cf4();
  _swift_allocError(&DAT_10073b0e8,puVar4,0,0);
  *puVar4 = puVar3;
  _swift_willThrow();
  return puVar11;
}

